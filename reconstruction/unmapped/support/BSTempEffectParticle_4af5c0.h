// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/forms/BGSArtObjectCloneTask_25d480.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// CloneOwner, CloneManager, manager, CloneManager::Function1951d0, g_cloneOwner, BGSArtObjectCloneTask: from skyrim_shared/forms/BGSArtObjectCloneTask_25d480.h, labelled there
// BSTempEffectParticle_4af5c0: STANDIN GUESS(low); partial view of BSTempEffectParticle (skyrim_shared/tempeffects/BSTempEffectParticle.h), which lacks this member
// bResult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// CheckAttachParticleObject, Init, spParticleObject, spCloneTask, spParentNode: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// NiRefObject_4af5c0: STANDIN GUESS(low); partial view of NiRefObject (declarations/NiRefObject.h): the count and the slot that deletes
// CloneTask_4af5c0, LoadEntry_4af5c0, IncRefCount, DecRefCount, DeleteThis, IsLoaded, refCount, state, pEntry, spClone, iQueued, uiFlags, uiState, STATE_MASK, STATE_LOADED, STATE_READY, STATE_DONE, unk00, unk10, unk20, unk40, ptr, Pointer_4af5c0, a_rhs, old, fresh, uiCount, reset: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../skyrim_shared/forms/BGSArtObjectCloneTask_25d480.h"

// Guess: a counted pointer.
template <class T>
struct Pointer_4af5c0
{
    // Takes over the other pointer's object, adding a reference to it and dropping the old one.
    Pointer_4af5c0& operator=(const Pointer_4af5c0& a_rhs)
    {
        T* const old = ptr;
        T* const fresh = a_rhs.ptr;
        if (old != fresh) {
            if (fresh) {
                fresh->IncRefCount();
            }
            ptr = fresh;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }
    // Drops the reference, if any.
    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    T* ptr;  // 00
};

// Guess: a reference-counted scene object.
class NiRefObject_4af5c0
{
public:
    virtual ~NiRefObject_4af5c0();  // 00
    virtual void DeleteThis();      // 01

    // Adds one reference.
    void IncRefCount()
    {
        _InterlockedIncrement(&refCount);  // the count is shared between threads
    }
    // Drops one reference and deletes the object when none is left.
    std::uint32_t DecRefCount()
    {
        const std::uint32_t uiCount = _InterlockedDecrement(&refCount);  // the count is shared between threads
        if (!uiCount) {
            DeleteThis();
        }
        return uiCount;
    }

    long refCount;  // 08
};

// Guess: a load entry with a state word; the unknown members only keep the places.
struct LoadEntry_4af5c0
{
    static constexpr std::uint32_t STATE_MASK = 0x70000000;
    static constexpr std::uint32_t STATE_LOADED = 0x30000000;
    static constexpr std::uint32_t STATE_READY = 0x40000000;

    // True when the state bits say loaded or ready.
    bool IsLoaded() const
    {
        const std::uint32_t uiState = uiFlags & STATE_MASK;
        return uiState == STATE_LOADED || uiState == STATE_READY;
    }

    std::uint8_t unk00[0xC];  // 00
    // volatile: evidence: with a plain member the compare does not match; guess: other threads change it
    volatile std::uint32_t uiFlags;  // 0C
};

// Guess: the task that clones the particle model; the unknown members only keep the places.
class CloneTask_4af5c0
{
public:
    static constexpr std::int32_t STATE_DONE = 5;

    virtual ~CloneTask_4af5c0();  // 00

    // Drops one reference and deletes the task when none is left.
    void DecRefCount()
    {
        if (_InterlockedDecrement(&refCount) == 0) {  // the count is shared between threads
            delete this;
        }
    }
    // Adds one reference.
    void IncRefCount()
    {
        _InterlockedIncrement(&refCount);  // the count is shared between threads
    }

    long                refCount;     // 08
    std::int32_t        state;        // 0C
    std::uint64_t       unk10;        // 10
    LoadEntry_4af5c0*   pEntry;       // 18
    std::uint64_t       unk20[2];     // 20
    Pointer_4af5c0<NiRefObject_4af5c0> spClone;  // 30
    std::int32_t        iQueued;      // 38
};
static_assert(offsetof(CloneTask_4af5c0, spClone) == 0x30, "CloneTask_4af5c0::spClone offset");

// Partial view of BSTempEffectParticle: the members the code uses; unk00 only keeps the offsets.
class BSTempEffectParticle_4af5c0
{
public:
    // Returns true when there is no clone task; queues a task not yet queued once its entry is loaded (false); when a queued task is done, takes over its clone, calls Init, clears unk40, drops the task and the parent node (true); else false.
    bool CheckAttachParticleObject();
    void Init();  // Not reconstructed here; guess: sets up the particle object

    std::uint8_t                  unk00[0x30];       // 00
    Pointer_4af5c0<NiRefObject_4af5c0> spParticleObject;  // 30
    Pointer_4af5c0<CloneTask_4af5c0>   spCloneTask;       // 38
    void*                         unk40;             // 40
    Pointer_4af5c0<NiRefObject_4af5c0> spParentNode;      // 48
};
static_assert(offsetof(BSTempEffectParticle_4af5c0, spParentNode) == 0x48, "BSTempEffectParticle_4af5c0::spParentNode offset");
