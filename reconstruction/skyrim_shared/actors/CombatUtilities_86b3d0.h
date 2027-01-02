// Source exposure: mixed (the pinned image listing; sibling names; names in merged units of this repository; community headers and the executable's run-time type information through the included headers).
// Code origin: declarations only; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BGSWorldLocation, BGSWorldLocation::GetDistanceSquared, BGSWorldLocation::Point, BGSWorldLocation::pSpace, arWorldLocation: STANDIN SIBLING(fo4-private@1b765c70, author-permission); as in the merged skyrim_shared/forms/BGSWorldLocation_2a0ef0.h, which brings a NiPoint3 of its own and so cannot stand beside the actor header
// GetReferencePositionInSpace, a_ref, a_out: GUESS(low); as in the merged skyrim_shared/refs/TESObjectREFR_2f0b70.h, where it is a static member of its own view of TESObjectREFR
// IsInAttackRange, apAttacker, apTarget, afAdditionalRange: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_8_o2.cpp:503 (names only)
// Actor, CombatUtilities, NiPoint3, TESForm, TESObjectREFR: from the included headers, labelled there
#pragma once

#include "CombatUtilities_8669a0.h"
#include "CombatUtilities_86b240.h"

// A place in a world space or an interior.
class BGSWorldLocation
{
public:
    float GetDistanceSquared(const BGSWorldLocation& arWorldLocation) const;  // callee at 0x2a0ef0

    NiPoint3 Point;   // 00
    TESForm* pSpace;  // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

// Where a reference is, and in which world space or interior.
BGSWorldLocation& GetReferencePositionInSpace(const TESObjectREFR& a_ref, BGSWorldLocation& a_out);  // callee at 0x2f0b70

// A member of CombatUtilities in the sibling; the merged class does not declare it.
bool IsInAttackRange(Actor* apAttacker, TESObjectREFR* apTarget, float afAdditionalRange);  // compared: 0x86b3d0
