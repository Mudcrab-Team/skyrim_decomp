// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community headers, 2013 linker map and sibling declarations through the included headers).
// Code origin: original declarations from the pinned image listing; the message layout follows the CrashLogger PDB table.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSoundMessage, SoundMessageStack, message, id, iData, pData, spData, curveValue, next, prev: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLockGuard_ccfe00: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAudioManager_ccfe00, AudioMessageLock_ccfe00, NewMessage_ccfe00, SoundObjectPointer_ccfe00, object, PopMessage_cd5130, SetObject_cd4510, g_audioMessageLock_3273958, guarded: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLock.h"
#include "bsaudio/BSAudioManager_ccbc20.h"

class NiAVObject;

// The merged lock with a non-throwing acquire.
class AudioMessageLock_ccfe00 : public BSSpinLock
{
public:
    // noexcept: a spin lock acquire only spins and yields; the target's exception data has no entry for this call,
    // though a saved context is alive around it. The spelling of the specification is a guess.
    void Lock(std::uint32_t a_pauses = 0) noexcept;  // callee at 0x1b4d80, declared only
};

// Holds a lock for the length of a scope; bscore/BSSpinLock.h has only the lock itself.
class BSSpinLockGuard_ccfe00
{
public:
    explicit BSSpinLockGuard_ccfe00(AudioMessageLock_ccfe00& a_lock) : guarded(a_lock) { guarded.Lock(); }
    ~BSSpinLockGuard_ccfe00() { guarded.Unlock(); }

    AudioMessageLock_ccfe00& guarded;
};

// The counted pointer member of a message; the callee that assigns it keeps the count.
struct SoundObjectPointer_ccfe00
{
    NiAVObject* object;  // 00
};

struct BSSoundMessage
{
    // Copies what a message says and leaves its links alone.
    BSSoundMessage& operator=(const BSSoundMessage& a_other)
    {
        message = a_other.message;
        id = a_other.id;
        iData = a_other.iData;
        pData = a_other.pData;
        SetObject_cd4510(a_other.spData);
        curveValue[0] = a_other.curveValue[0];
        curveValue[1] = a_other.curveValue[1];
        curveValue[2] = a_other.curveValue[2];
        return *this;
    }

    void SetObject_cd4510(const SoundObjectPointer_ccfe00& a_object);  // callee at 0xcd4510, declared only

    std::uint32_t message;             // 00
    std::uint32_t id;                  // 04
    std::int32_t iData;                // 08
    void* pData;                       // 10
    SoundObjectPointer_ccfe00 spData;  // 18
    float curveValue[3];               // 20
    BSSoundMessage* next;              // 30
    BSSoundMessage* prev;              // 38
};
static_assert(offsetof(BSSoundMessage, curveValue) == 0x20, "BSSoundMessage::curveValue offset");
static_assert(sizeof(BSSoundMessage) == 0x40, "BSSoundMessage size");

struct SoundMessageStack
{
    BSSoundMessage* PopMessage_cd5130();  // callee at 0xcd5130, declared only
};

extern AudioMessageLock_ccfe00 g_audioMessageLock_3273958;  // rva: 0x3273958

// The merged view of the manager does not declare this function.
class BSAudioManager_ccfe00 : public BSAudioManager
{
public:
    BSSoundMessage* NewMessage_ccfe00(const BSSoundMessage* a_source);  // compared: 0xccfe00
};
