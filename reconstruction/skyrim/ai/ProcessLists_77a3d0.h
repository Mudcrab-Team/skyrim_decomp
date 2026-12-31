// Source exposure: mixed (the pinned image listing; community declarations; sibling names; the sources of the included bscore/BSSimpleList.h, bscore/BSTArray_1748790.h, bscore/BSTSingletonSDM.h and skyrim_shared/quest/MoviePlayer_11b2490.h, labelled there).
// Code origin: the steps over the two global arrays are adapted from the merged bscore/BSTArray_585690.h; the rest is an original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ReleaseElements and DestroyElements, from BSTArray::~BSTArray in the merged bscore/BSTArray_585690.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827 resembles BSTSingletonSDM::~BSTSingletonSDM (CC0-1.0); nothing was adapted from it
// ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of the class of the same name in skyrim/ai/ProcessLists_219e570.h
// ProcessLists::movementSync, ProcessLists::unk028: GUESS(low); the merged header declares the two words as movementSyncSema
// ProcessLists::highActorHandles, ProcessLists::lowActorHandles, ProcessLists::middleHighActorHandles, ProcessLists::middleLowActorHandles, ProcessLists::allProcesses, ProcessLists::globalCrimes, ProcessLists::globalTempEffects, ProcessLists::globalEffectsLock, ProcessLists::magicEffects, ProcessLists::magicEffectsLock, ProcessLists::interfaceEffects, ProcessLists::interfaceEffectsLock, ProcessLists::tempShouldMoves, ProcessLists::aliveActorList, ProcessLists::initPackageLocationsQueue, ProcessLists::packageLocationsQueueLock, ProcessLists::initAnimPositionQueue, ProcessLists::syncPositionQueue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged header
// ProcessLists::muzzleFlashes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged header
// BSTSingletonSDM, BSTSingletonSDMOpStaticBuffer: from bscore/BSTSingletonSDM.h, labelled there
// ProcessLists::unk001: GUESS(low)
// Crime, Crime::~Crime: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of the class in skyrim/ai/Crime.h
// Crime::unk00, CrimeList: GUESS(low)
// BSTempEffect, SyncQueueObj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim/ai/ProcessLists_219e570.h; only named here
// Obj78b870, Obj78b870::~Obj78b870: STANDIN GUESS(low); partial view of the class in unmapped/support/Obj78b870.h
// MuzzleFlash77a3d0, CountedPointer77a3d0, CountedPointer77a3d0::~CountedPointer77a3d0, CountedPointer77a3d0::pointer, Obj78b870::unk00, g_array3245568: GUESS(low)
// BSSimpleList, BSSimpleList::RemoveAll, BSSimpleList::RemoveHead, BSSimpleList::m_item, g_array3245540, BSTArray, BSTArray::data, BSTArray::size, BSTArray::Free, BSSemaphore: from bscore/BSSimpleList.h, bscore/BSTArray_1748790.h, bscore/BSTArray_585690.h and skyrim_shared/quest/MoviePlayer_11b2490.h, labelled there
// DestroyElements, ReleaseElements, DropHeadCrime, a_array, a_list, count, item, i, crime, list: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList.h"
#include "bscore/BSTArray_1748790.h"
#include "bscore/BSTSingletonSDM.h"
#include "skyrim_shared/quest/MoviePlayer_11b2490.h"

class BSTempEffect;
class SyncQueueObj;
class MuzzleFlash77a3d0;

// RULE-EXCEPTION: R1, partial view: the header of the class clashes with the header that declares the array of 0x3245540.
class Crime
{
public:
    ~Crime();  // callee at 0x7b6e80

    std::uint8_t unk00[0x78];  // 00
};
static_assert(sizeof(Crime) == 0x78, "Crime size");

using CrimeList = BSSimpleList<Crime*>;

// guess: a counted pointer whose destructor gives its count back.
template <class T>
struct CountedPointer77a3d0
{
    ~CountedPointer77a3d0();

    T* pointer;  // 00
};

// One record of the second array, whose storage the destructor of ProcessLists gives back.
// RULE-EXCEPTION: R1, partial view: the header of the class includes bscore/BSTSmartPointer.h, which clashes with the header of the arrays over BSIntrusiveRefCounted.
class Obj78b870
{
public:
    ~Obj78b870();  // callee at 0x78b870

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(Obj78b870) == 0x18, "Obj78b870 size");

extern BSTArray<Obj78b870> g_array3245568;  // 0x3245568

// Destroys the elements of an array and keeps its storage.
template <class T>
inline void DestroyElements(BSTArray<T>& a_array)
{
    if (a_array.data) {  // null while the array has no storage
        const std::uint32_t count = a_array.size;
        T* item = static_cast<T*>(a_array.data);
        for (std::uint32_t i = 0; i < count; ++i) {
            item->~T();
            ++item;
        }
        a_array.size = 0;
    }
}

// Destroys the elements of an array and gives its storage back, as the array's own destructor does.
template <class T>
inline void ReleaseElements(BSTArray<T>& a_array)
{
    if (a_array.data) {  // null while the array has no storage
        const std::uint32_t count = a_array.size;
        T* item = static_cast<T*>(a_array.data);
        for (std::uint32_t i = 0; i < count; ++i) {
            item->~T();
            ++item;
        }
        a_array.Free();
        a_array.size = 0;
    }
}

// noinline: own body at 0x78b620, compared by the merged unit unmapped/support/Func_78b620.cpp
template <>
BSSimpleList<std::uint32_t>::~BSSimpleList();
// noinline: own body at 0x78b740, compared by the merged unit leaves/EhBSTArraySmartDtor.cpp
template <>
BSTArray<CountedPointer77a3d0<SyncQueueObj>>::~BSTArray();

// RULE-EXCEPTION: R1, partial view: only the members that the destructor touches have their types.
class ProcessLists : public BSTSingletonSDM<ProcessLists, BSTSingletonSDMOpStaticBuffer>
{
public:
    ~ProcessLists();  // compared: 0x77a3d0

    std::uint8_t                          unk001[0x1F];                   // 001
    BSSemaphore                           movementSync;                   // 020
    void*                                 unk028;                         // 028
    BSTArray<std::uint32_t>               highActorHandles;               // 030
    BSTArray<std::uint32_t>               lowActorHandles;                // 048
    BSTArray<std::uint32_t>               middleHighActorHandles;         // 060
    BSTArray<std::uint32_t>               middleLowActorHandles;          // 078
    void*                                 allProcesses[4];                // 090
    CrimeList*                            globalCrimes[7];                // 0B0
    BSTArray<CountedPointer77a3d0<BSTempEffect>> globalTempEffects;       // 0E8
    std::uint64_t                         globalEffectsLock;              // 100
    BSTArray<CountedPointer77a3d0<BSTempEffect>> magicEffects;            // 108
    std::uint64_t                         magicEffectsLock;               // 120
    BSTArray<CountedPointer77a3d0<BSTempEffect>> interfaceEffects;        // 128
    std::uint64_t                         interfaceEffectsLock;           // 140
    BSSimpleList<MuzzleFlash77a3d0*>      muzzleFlashes;                  // 148
    BSTArray<std::uint32_t>               tempShouldMoves;                // 158
    BSSimpleList<std::uint32_t>           aliveActorList;                 // 170
    BSTArray<std::uint32_t>               initPackageLocationsQueue;      // 180
    std::uint64_t                         packageLocationsQueueLock;      // 198
    BSTArray<std::uint32_t>               initAnimPositionQueue;          // 1A0
    BSTArray<CountedPointer77a3d0<SyncQueueObj>> syncPositionQueue;       // 1B8
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");
static_assert(offsetof(ProcessLists, globalCrimes) == 0xB0, "ProcessLists::globalCrimes offset");
static_assert(offsetof(ProcessLists, aliveActorList) == 0x170, "ProcessLists::aliveActorList offset");
static_assert(offsetof(ProcessLists, syncPositionQueue) == 0x1B8, "ProcessLists::syncPositionQueue offset");
