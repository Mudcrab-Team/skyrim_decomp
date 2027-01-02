// Source exposure: mixed (the pinned image listing; the project's own draft of this function; community headers; sibling sources; names in merged units of this repository).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included NiAVObject_150ed00.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: BGSHavokSaveData and TESObjectREFR::Get3D from skyrim_shared/refs/TESObjectREFR_2e1810.h (matched 0x2e1810), which took them from momusdigital/f4_decomp (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_0_f4_mhkmasktocmpfdat142c87890.cpp:217
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_2_f2.cpp:247 resembles TESObjectREFR::Get3D (found by the origin check; nothing was adapted from it; CC0-1.0)
// BGSHavokSaveData, cFlags, uiFirst, uiSecond, uiThird, pFirstRoot, pSecondRoot, pRootObject, Get3D: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in TESObjectREFR_2e1810.h
// CollisionVisitorData, recurse, skipFlagUpdate, pOwner: GUESS(low) STANDIN; the names of TESObjectREFR_2e1810.h, here with the count the gathering visitor adds to
// LOADED_REF_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// data3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_clonedReference_tls_0x5f8, g_cloned3D_tls_0x5f0: GUESS(low); the names of TESObjectREFR_2e1810.h
// kHasActive, kHasMixed, kCharacterAngles, uiMarked, GatherHavokSaveDataForCollisionObject2e2150, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../actors/Actor_73c5c0.h"
#include "TESObjectREFR_194880.h"

// What the walk through the collision objects of a 3D tree is told, and the count it adds to.
struct CollisionVisitorData
{
    std::uint64_t     unk00;           // 00
    bool              recurse;         // 08
    std::uint32_t     skipFlagUpdate;  // 0C
    BGSHavokSaveData* pOwner;          // 10
    std::uint32_t     uiMarked;    // 18
    std::uint64_t     unk20;           // 20
};
static_assert(offsetof(CollisionVisitorData, uiMarked) == 0x18, "CollisionVisitorData::uiMarked offset");

// What the Havok state of a reference comes to, and where it is saved.
struct BGSHavokSaveData
{
    enum Flags : std::uint8_t
    {
        kHasActive = 1 << 0,
        kHasMixed = 1 << 2,
        kCharacterAngles = 1 << 4,
    };

    std::uint8_t       cFlags;       // 00
    std::uint32_t      uiFirst;      // 04
    std::uint32_t      uiSecond;     // 08
    std::uint32_t      uiThird;      // 0C
    void*              pFirstRoot;   // 10
    void*              pSecondRoot;  // 18
    void*              pRootObject;  // 20
    BGSSaveFormBuffer* pSaveBuffer;  // 28
};
static_assert(sizeof(BGSHavokSaveData) == 0x30, "BGSHavokSaveData size");

// The 3D of a reference and what comes with it.
struct LOADED_REF_DATA
{
    std::uint64_t unk000[13];  // 00
    NiAVObject*   data3D;      // 68
};
static_assert(offsetof(LOADED_REF_DATA, data3D) == 0x68, "LOADED_REF_DATA::data3D offset");

// While the thread clones the 3D of a reference: the reference, and the clone it should be taken to have.
extern __declspec(thread) TESObjectREFR* g_clonedReference_tls_0x5f8;
extern __declspec(thread) NiAVObject*    g_cloned3D_tls_0x5f0;

// Counts one body of the 3D; merged as skyrim_shared/refs/TESObjectREFR_2e2150.cpp with types of its own.
void GatherHavokSaveDataForCollisionObject2e2150(bhkWorldObject* a_worldObject, CollisionVisitorData* a_visitorData);  // callee at 0x2e2150

// The 3D of the reference, which is the new clone while the thread makes one.
inline NiAVObject* TESObjectREFR::Get3D() const
{
    NiAVObject* object = nullptr;
    if (this == g_clonedReference_tls_0x5f8) {
        object = g_cloned3D_tls_0x5f0;
    } else if (loadedData) {
        object = loadedData->data3D;
    }
    return object;
}
