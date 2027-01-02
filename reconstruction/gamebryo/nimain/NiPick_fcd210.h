// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources for two names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPick, PickObjects, pickType, sortType, intersectType, coordinateType, frontOnly, observeAppCullFlag, returnNormal, returnSmoothNormal, returnTexture, returnColor, root: CRASHLOGGER_PDB(59818@2026.10.24)
// SetTarget: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the pick class at src/staging/blk_00960000_od.cpp:2627
// Functionfcd210, a_pick, a_origin, a_direction, a_distance, a_object, a_append, a_target: GUESS(low)
// NiAVObject, NiNode, NiBound, NiPointer, NiPoint3: labelled in gamebryo/nimain/NiAVObject_6a30c0.h and the headers it includes
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_6a30c0.h"

// RULE-EXCEPTION: R1, partial view: FreeFunction_fcd130.h declares the class with scene classes whose bound has no integer view of its radius.
class NiPick
{
public:
    // Names the object to pick in.
    void SetTarget(NiAVObject* a_target);  // callee at 0xfcd510

    // Picks along a ray in the target. Returns whether anything was hit.
    bool PickObjects(const NiPoint3& a_origin, const NiPoint3& a_direction, bool a_append);  // callee at 0xf1f920

    std::uint32_t         pickType;            // 00
    std::uint32_t         sortType;            // 04
    std::uint32_t         intersectType;       // 08
    std::uint32_t         coordinateType;      // 0C
    bool                  frontOnly;           // 10
    bool                  observeAppCullFlag;  // 11
    bool                  returnNormal;        // 12
    bool                  returnSmoothNormal;  // 13
    bool                  returnTexture;       // 14
    bool                  returnColor;         // 15
    NiPointer<NiAVObject> root;                // 18
};
static_assert(offsetof(NiPick, root) == 0x18, "NiPick::root offset");

// Picks along a ray in an object and everything below it, leaving out what is farther away than the distance. Returns whether anything was hit.
bool Functionfcd210(NiPick* a_pick, const NiPoint3& a_origin, const NiPoint3& a_direction, float a_distance, NiAVObject* a_object);  // compared: 0xfcd210
