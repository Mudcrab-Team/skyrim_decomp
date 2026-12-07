// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction; names and declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSFixedString::~BSFixedString is similar to CommonLibSSE-NG@b93280e include/RE/B/BSFixedString.h (MIT).
// SkyrimVM, impl, saveLoadInterface, logger, objectBindPolicy, frozenLock, isFrozen, BSCounterStorage, BSMemStorageAllocated: CRASHLOGGER_PDB(59818@2026.10.24)
// IVirtualMachine, UpdateTasklets, ReloadType, IVMSaveLoadInterface, CleanupSave, BSStorage, BSFixedString, BSSpinLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::ReloadScripts, ReloadHeap, ReloadStorage, FreeReloadStorage, Release, g_reloadHeap, g_reloadHeapState, ScriptReloadBatch, ScriptNameArray, ReloadTypeInfo, ReloadTypeRef, BuildReloadList, ScriptLogger, PostMessage, FinishLoad, FormatMessage, FreezeScripts, IsFrozen, Update, GetTickCount64Ms, g_freezeTimeoutScale, g_memoryContext_tls_0x768, MemoryContext, UpdateLockGuard, kScriptMemoryContext, state and storage field names and helper names: GUESS(low)
#pragma once

#include <cstdint>

#include <cstddef>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

class BSSpinLock
{
public:
    void Lock(std::uint32_t pauseAttempts = 0);

    void Unlock()
    {
        // Load fence orders the lock state reads.
        _mm_lfence();
        if (owningThread != GetCurrentThreadId()) {
            return;
        }
        if (lockCount == 1) {
            owningThread = 0;
            // Full fence publishes the released owner.
            _mm_mfence();
            // Atomic exchange releases the lock word.
            _InterlockedCompareExchange(&lockCount, 0, 1);
        } else {
            // The atomic release updates the shared count.
            _InterlockedDecrement(&lockCount);
        }
    }

    unsigned long owningThread; // 00
    long lockCount; // 04
};

class UpdateLockGuard
{
public:
    explicit UpdateLockGuard(BSSpinLock* lock) noexcept : lock(lock) {}

    ~UpdateLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock; // 00
};

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;
std::int64_t GetTickCount64Ms();
extern float g_freezeTimeoutScale;

class ScriptReloadBatch;

class ScriptLogger
{
public:
    void PostMessage(const char* message, int severity);
};

class ObjectBindPolicy
{
public:
    void PrepareForSave();
    void RefreshBindings();
    void FinishReload();
};

class BSFixedString
{
public:
    ~BSFixedString() { Release(); }
    void Release() noexcept;
    const char* text; // 00
};

class ReloadTypeInfo
{
public:
    ~ReloadTypeInfo();
    static void operator delete(void* storage, std::size_t bytes) noexcept;
    // volatile: the count is changed only through interlocked operations.
    volatile long refCount;
    std::uint8_t opaque[0x34];
};

class ReloadTypeRef
{
public:
    ReloadTypeRef() : type(nullptr) {}

    ~ReloadTypeRef()
    {
        // The atomic release updates the shared count.
        if (type && _InterlockedDecrement(&type->refCount) == 0) {
            delete type;
        }
    }

private:
    ReloadTypeInfo* type;
};

class ScriptNameArray
{
public:
    ScriptNameArray() : allocator(nullptr), names(nullptr), capacity(0) {}

    ~ScriptNameArray()
    {
        if (names) {
            auto* name = names;
            const auto count = size.count;
            if (count != 0) {
                std::size_t remaining = count;
                do {
                    name->~BSFixedString();
                    ++name;
                } while (--remaining != 0);
            }
            ReleaseStorage();
            size.count = 0;
        }
    }

    void ReleaseStorage();

    struct Size
    {
        Size();
        ~Size();
        std::uint32_t count; // 00
    };

    void* allocator; // 00
    BSFixedString* names; // 08
    std::uint32_t capacity; // 10
    std::uint32_t reserved14;
    Size size; // 18
};

class IVirtualMachine
{
public:
    virtual ~IVirtualMachine();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Trace(const char* message, unsigned int severity) = 0;
    virtual void Slot04() = 0;
    virtual void UpdateTasklets(float budget) = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0a() = 0;
    virtual void Slot0b() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot0d() = 0;
    virtual void Slot0e() = 0;
    virtual void Slot0f() = 0;
    virtual void Slot10() = 0;
    virtual bool ReloadType(const char* name) = 0;
    virtual void Slot12() = 0;
    virtual void BuildReloadList(const ScriptReloadBatch& batch, ScriptNameArray& names) = 0;
};

class IVMSaveLoadInterface
{
public:
    virtual ~IVMSaveLoadInterface();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void CleanupSave() = 0;
    virtual void FinishLoad() = 0;
};

class ReloadHeap
{
public:
    void Initialize(long& state);
    void* Allocate(std::size_t bytes, unsigned int alignment, bool aligned);
};

extern ReloadHeap g_reloadHeap;
extern long g_reloadHeapState;

class BSStorage
{
public:
    virtual ~BSStorage();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Seek(unsigned int offset, unsigned int origin) = 0;

protected:
    BSStorage() : position(0), failed(false), stream(nullptr), owned(false) {}

    unsigned int position; // 08
    bool failed; // 0C
    void* stream; // 10
    bool owned; // 18
};

class BSCounterStorage : public BSStorage
{
public:
    BSCounterStorage() : length(0) {}
    void Slot01() override;
    void Slot02() override;
    void Seek(unsigned int offset, unsigned int origin) override;
    unsigned int GetLength();

private:
    std::uint64_t length; // 20
};

class ReloadStorage : public BSStorage
{
public:
    ~ReloadStorage() override;

protected:
    explicit ReloadStorage(unsigned int bytes) : capacity(bytes), used(0), buffer(nullptr) {}

    unsigned int capacity; // 20
    unsigned int used; // 24
    void* buffer; // 28
};

void FreeReloadStorage(void* storage, std::size_t bytes) noexcept;

class BSMemStorageAllocated : public ReloadStorage
{
public:
    explicit BSMemStorageAllocated(unsigned int bytes) : ReloadStorage(bytes)
    {
        if (g_reloadHeapState != 2) {
            g_reloadHeap.Initialize(g_reloadHeapState);
        }
        buffer = g_reloadHeap.Allocate(bytes, 0, false);
    }

    void Slot01() override;
    void Slot02() override;
    void Seek(unsigned int offset, unsigned int origin) override;
    static void* operator new(std::size_t bytes) throw();
    static void operator delete(void* storage, std::size_t bytes) noexcept
    {
        FreeReloadStorage(storage, bytes);
    }
};

int FormatMessage(char* buffer, std::size_t capacity, const char* format, ...);

class SkyrimVM
{
public:
    void ReloadScripts(const ScriptReloadBatch& batch, bool preserveState);
    void FreezeScripts(bool freeze);
    bool IsFrozen();
    void Update(float budget);
    void UnregisterScriptEventSinks();
    void RegisterScriptEventSinks();
    void PrepareScriptReload();
    bool WritePapyrusData(BSStorage* storage, bool measure);
    bool ReadPapyrusData(BSStorage* storage, bool& corrupt);

    std::uint8_t unk000[0x210];
    IVirtualMachine* impl; // 210
    IVMSaveLoadInterface* saveLoadInterface; // 218
    std::uint8_t unk220[0x68];
    ScriptLogger logger; // 288
    std::uint8_t unk289[0x11f];
    ObjectBindPolicy objectBindPolicy; // 3A8
    std::uint8_t unk3A9[0x2df];
    BSSpinLock frozenLock; // 688
    bool isFrozen; // 690
};
