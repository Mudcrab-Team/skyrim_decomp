// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling through the merged skyrim_shared/pathfinding/BSPathing_11c0530.h; community headers, CrashLogger PDB names, FO4 PDB names, and sibling sources through the included bscore/BSTArray_ce0a20.h).
// Code origin: original reconstruction from the pinned image listing; uses BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSScrapArrayAllocator, and BSTArrayAllocatorFunctor from bscore/BSTArray_ce0a20.h, and follows the BSPrecomputedNavmeshInfoPathUtils::MergePaths declaration in skyrim_shared/pathfinding/BSPathing_11c0530.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSScrapArrayAllocator, BSTArrayAllocatorFunctor: declared and labelled in bscore/BSTArray_ce0a20.h
// BSNavmeshInfo, BSPathingDoor, BSScrapNavmeshInfoPath, BSPrecomputedNavmeshInfoPathUtils, ReversePath, MergePaths: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in skyrim_shared/pathfinding/BSPathing_11c0530.h and PathingScrapArray.h
// DoorPointer_11f1580, navmeshInfos, doors, refCount, ptr: GUESS(low) STANDIN
// Adapted bodies: none in this file; bscore/BSTArray_ce0a20.h discloses its own.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTArray_ce0a20.h"

class BSNavmeshInfo;

class BSPathingDoor
{
public:
    virtual ~BSPathingDoor();  // 00

    // volatile: updated only through interlocked reference count intrinsics
    volatile long refCount;  // 08
};
static_assert(offsetof(BSPathingDoor, refCount) == 0x08, "BSPathingDoor::refCount offset");

class DoorPointer_11f1580
{
public:
    DoorPointer_11f1580() : ptr(nullptr) {}

    DoorPointer_11f1580(const DoorPointer_11f1580& a_other) : ptr(a_other.ptr)
    {
        if (a_other.ptr) {
            // Atomic intrusive reference-count increment on copy.
            _InterlockedIncrement(&a_other.ptr->refCount);
        }
    }

    ~DoorPointer_11f1580()
    {
        if (ptr) {
            // Atomic intrusive reference-count decrement before deleting the door.
            if (_InterlockedExchangeAdd(&ptr->refCount, -1) == 1) {
                delete ptr;
            }
        }
    }

    BSPathingDoor* ptr;  // 00
};
static_assert(sizeof(DoorPointer_11f1580) == 0x08, "DoorPointer_11f1580 size");

class BSScrapNavmeshInfoPath
{
public:
    BSScrapNavmeshInfoPath();   // callee at 0x11b8d60
    ~BSScrapNavmeshInfoPath();  // callee at 0x36d610

    BSTArray<const BSNavmeshInfo*, BSScrapArrayAllocator> navmeshInfos;  // 00
    BSTArray<DoorPointer_11f1580, BSScrapArrayAllocator>  doors;         // 20
};
static_assert(sizeof(BSScrapNavmeshInfoPath) == 0x40, "BSScrapNavmeshInfoPath size");

namespace BSPrecomputedNavmeshInfoPathUtils
{
    bool ReversePath(const BSScrapNavmeshInfoPath& a_source, BSScrapNavmeshInfoPath& a_result);  // callee at 0x11f1030
    bool MergePaths(const BSScrapNavmeshInfoPath& a_start, const BSTArray<const BSNavmeshInfo*, BSTArrayHeapAllocator>& a_middle, const BSScrapNavmeshInfoPath& a_goal, BSScrapNavmeshInfoPath& a_result);  // compared: 0x11f1580
}
