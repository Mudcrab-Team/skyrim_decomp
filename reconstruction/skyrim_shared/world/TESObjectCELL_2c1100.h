// Source exposure: mixed (community headers; CrashLogger PDB names; sibling declarations through bscore/AutoMemContext.h; a Fallout 4 symbol file name through bscore/MemoryManager.h; the pinned image listing; sibling bodies named by the origin check only, not opened).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESObjectREFR, references, spinLock, BSSpinLock, _owningThread, _lockCount, BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the two lock members without the underscore, as in the merged BSSpinLock.h
// EnterReferenceListLock, ExitReferenceListLock: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Function2c1100, ReferenceSet2c1100, Function2ceac0, ListBuilder2c1100, ReferenceVisitor2c1100, all parameters and the members not named above: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

class TESObjectREFR;

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

// The merged BSSpinLock.h declares Lock without noexcept.
class BSSpinLock
{
public:
    // noexcept: the unwind map of the compared function has no state for this call; callee at 0x1b4d80.
    void Lock(std::uint32_t a_pauses = 0) noexcept;

    // The body of the merged BSSpinLock.h.
    void Unlock()
    {
        _mm_lfence();  // load fence before the owner is read
        std::uint32_t threadID = GetCurrentThreadId();
        if (owningThread == threadID) {
            if (lockCount == 1) {
                owningThread = 0;
                _mm_mfence();  // full fence after clearing the owner
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);  // volatile: the interlocked intrinsics take a volatile long pointer
            } else {
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
            }
        }
    }

    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

// The merged list headers have no constructor for an empty list.
template <class T>
class BSSimpleList
{
public:
    // The engine heap. throw(): the allocator reports failure with a null pointer.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSSimpleList() : item(nullptr), next(nullptr) {}

    T             item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<TESObjectREFR*>) == 0x10, "BSSimpleList size");

// Adds references to a list.
struct ListBuilder2c1100
{
    BSSimpleList<TESObjectREFR*>*& list;  // 00
};

// Passes the references of a cell on.
struct ReferenceVisitor2c1100
{
    ListBuilder2c1100& builder;  // 00
};

class ReferenceSet2c1100
{
public:
    void Function2ceac0(ReferenceVisitor2c1100& a_visitor);  // callee at 0x2ceac0, declared only

    std::uint8_t unk00[0x28];  // 00
};

// The merged TESObjectCELL.h keeps the reference set as opaque storage.
class TESObjectCELL
{
public:
    BSSimpleList<TESObjectREFR*>* Function2c1100();  // compared: 0x2c1100

    void EnterReferenceListLock() { spinLock.Lock(); }
    void ExitReferenceListLock() { spinLock.Unlock(); }

    // Hands every reference of the cell to the builder.
    void ForEachReference(ListBuilder2c1100& a_builder)
    {
        ReferenceVisitor2c1100 visitor{ a_builder };
        references.Function2ceac0(visitor);
    }

    std::uint8_t       unk000[0x90];  // 000
    ReferenceSet2c1100 references;    // 090
    std::uint8_t       unk0B8[0x68];  // 0B8
    BSSpinLock         spinLock;      // 120
};
static_assert(offsetof(TESObjectCELL, references) == 0x90, "TESObjectCELL::references offset");
static_assert(offsetof(TESObjectCELL, spinLock) == 0x120, "TESObjectCELL::spinLock offset");
