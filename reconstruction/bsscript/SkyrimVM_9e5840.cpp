// Source exposure: mixed (pinned image listing and CrashLogger PDB names; 2013 map names).
// Code origin: original reconstruction using the pinned image and labelled names.
// 0x9e5840 SkyrimVM::LoadSavedState
// Adapted bodies: none known. The origin check reports AllocationContext::~AllocationContext as similar to the sibling body cited below (CC0-1.0); the unit was drafted from the pinned image listing, and no reuse of that body is known.
//   The ScopedSpinLock destructor's release is similar to BSSpinLock::Unlock in CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00cc0000_o2.cpp:5936
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00cc0000_o2.cpp:5821
#include "SkyrimVM_9e5840.h"

#include <intrin.h>

// Load log messages, save readers, allocation context and scoped locks: GUESS(low)
extern const char gLoadingScriptState[];
extern const char gUnsupportedScriptVersion[];
extern const char gInvalidScriptSave[];
extern __declspec(thread) std::uint32_t gAllocationContext_tls_0x768;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" int sprintf_s(char*, std::size_t, const char*, ...);

bool BeginReadingRegistrations(SaveStream& stream);

using HandleReader = SkyrimScript::SaveFileHandleReaderWriter;
class FragmentStateReader
{
public:
    bool Load(HandleReader& handles, SaveStream& stream, bool& hasScriptState);
};

template <int Section>
class RegistrationReader
{
public:
    bool Load(SaveStream& stream);
};

extern FragmentStateReader* gFragmentStateReader;
extern RegistrationReader<0>* gFirstRegistrationReader;
extern RegistrationReader<1>* gSecondRegistrationReader;
extern RegistrationReader<2>* gThirdRegistrationReader;

namespace
{
    constexpr std::uint32_t ScriptRegistryContext = 20;

    class AllocationContext
    {
    public:
        explicit AllocationContext(std::uint32_t context) :
            previous(gAllocationContext_tls_0x768)
        {
            gAllocationContext_tls_0x768 = context;
        }

        ~AllocationContext()
        {
            gAllocationContext_tls_0x768 = previous;
        }

    private:
        std::uint32_t previous;
    };

    class ScopedSpinLock
    {
    public:
        explicit ScopedSpinLock(BSSpinLock* lock) : held(lock)
        {
            held->Lock(0);
        }

        ~ScopedSpinLock()
        {
            if (auto* lock = held) {
                _mm_lfence();  // ordering: observe the owning thread before unlocking
                if (lock->owner == GetCurrentThreadId()) {
                    if (lock->depth == 1) {
                        lock->owner = 0;
                        _mm_mfence();  // ordering: publish the cleared owner before releasing the lock
                        _InterlockedCompareExchange(&lock->depth, 0, 1);  // atomically release the lock
                    } else {
                        _InterlockedDecrement(&lock->depth);  // atomically drop a recursive acquisition
                    }
                }
            }
        }

    private:
        BSSpinLock* held;
    };


}

template <BSSpinLock SkyrimVM::* Lock, HandleSet SkyrimVM::* Section>
bool SkyrimVM::ReadHandleSet(SaveStream& stream, HandleReader& reader)
{
    ScopedSpinLock lock(&(this->*Lock));
    std::uint32_t count = 0;
    bool loaded = stream.Read(count) == SaveStream::ErrorCode::Success;
    auto handle = handlePolicy.EmptyHandle();
    for (std::uint32_t index = 0; index < count; ++index) {
        if (!loaded) {
            break;
        }
        loaded = reader.ReadHandle(stream, handle);
        if (loaded) {
            (this->*Section).AddElement(handle);
            handlePolicy.RetainHandle(handle);
        }
    }
    return loaded;
}

bool SkyrimVM::LoadSavedState(SaveStream& stream, bool* rejected)
{
    logger.Log(gLoadingScriptState, 0);
    objectBindPolicy.Clear();

    HandleReader handles;
    bool hasScriptState = true;
    bool invalidSave = false;
    bool ok = saveLoadInterface->Load(stream, handles, hasScriptState, invalidSave);
    AllocationContext context(ScriptRegistryContext);

    constexpr std::uint16_t maxVersion = 5;
    constexpr std::uint16_t invalidVersion = 0xFFFF;
    std::uint16_t version = 0;
    ok = ok && stream.Read(version) == SaveStream::ErrorCode::Success;

    invalidSave = invalidSave || version == invalidVersion;
    if (invalidSave) {
        logger.Log(gInvalidScriptSave, 2);
    } else {
        if (version > maxVersion) {
            char message[512];
            sprintf_s(message, sizeof(message), gUnsupportedScriptVersion,
                static_cast<unsigned>(maxVersion), static_cast<unsigned>(version));
            logger.Log(message, 2);
            ok = false;
        } else if (ok) {
            if (ReadWaitCalls(handles, stream) && ReadUpdateEvents(stream, hasScriptState)) {
                {
                    ScopedSpinLock lock(&firstQueueLock);
                    ok = ReadCallQueue(stream, version, firstReadQueue) &&
                        ReadCallQueue(stream, version, firstWriteQueue);
                }
                {
                    ScopedSpinLock lock(&secondQueueLock);
                    ok = ok && ReadCallQueue(stream, version, secondReadQueue) &&
                        ReadCallQueue(stream, version, secondWriteQueue);
                }
                ok = ok && ReadRegistrationState(handles, stream) &&
                    ReadHandleSet<&SkyrimVM::firstRegistrationLock, &SkyrimVM::firstRegistrations>(stream, handles);
            } else {
                ok = false;
            }
            if (version >= 4) {
                ok = ok &&
                    ReadHandleSet<&SkyrimVM::secondRegistrationLock, &SkyrimVM::secondRegistrations>(stream, handles);
            }
            if (version >= 5) {
                ok = ok && ReadVersionFiveState(handles, stream);
            }
            ok = ok && BeginReadingRegistrations(stream) &&
                gFragmentStateReader->Load(handles, stream, hasScriptState) &&
                gFirstRegistrationReader->Load(stream) && gSecondRegistrationReader->Load(stream) &&
                gThirdRegistrationReader->Load(stream);
        }
    }

    *rejected = !ok || invalidSave;
    return ok && hasScriptState;
}
