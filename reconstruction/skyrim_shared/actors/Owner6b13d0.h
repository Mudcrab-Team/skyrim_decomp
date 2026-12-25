// Source exposure: mixed (community headers; the pinned image listing); bscore/BSFixedString.h, bsinput/Owner1544f0.h, skyrim_shared/actors/Character_6a6cb0.h labelled there.
// Code origin: adapted from this project's reconstruction of 0x6a6cb0 (skyrim_shared/actors/Character_6a6cb0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkbAnimationGraph, BShkbAnimationGraph::GetGraphVariableBool, a_out: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Owner6b13d0, Function6b13d0, AnimationStrings6b13d0, g_animationQueryEnabled6b13d0, unk00, unk40, holder38, flags, firstName, secondName, thirdName, unrecovered000, Strings6b13d0, current, a_name: GUESS(low)
// BSFixedString, value: from bscore/BSFixedString.h, labelled there
// Function1544f0, Owner1544f0: from bsinput/Owner1544f0.h, labelled there
// GetEntries, Holder6a6cb0, NiPointer, NiRefObject, Object6a6cb0, _ptr, count, index, lock: from skyrim_shared/actors/Character_6a6cb0.h, labelled there
// found, object, result, target: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>

#include "../../bscore/BSFixedString.h"
#include "../../bsinput/Owner1544f0.h"
#include "Character_6a6cb0.h"

class BShkbAnimationGraph
{
public:
    bool GetGraphVariableBool(const BSFixedString& a_name, bool& a_out) const;
};

// The shared strings that hold the names of the queried graph variables.
struct AnimationStrings6b13d0
{
    std::uint8_t unrecovered000[0x578];
    BSFixedString firstName;   // 578
    BSFixedString secondName;  // 580
    BSFixedString thirdName;   // 588
};
static_assert(offsetof(AnimationStrings6b13d0, thirdName) == 0x588, "thirdName offset");

extern bool g_animationQueryEnabled6b13d0;

class Owner6b13d0
{
public:
    // Says whether none of the three graph variables is set on the current animation graph.
    bool Function6b13d0();  // compared: 0x6b13d0

    std::uint8_t unk00[0x38];  // 00
    Holder6a6cb0 holder38;     // 38
    std::uint8_t unk40[0x88];  // 40
    std::uint32_t flags;       // C8
};
static_assert(offsetof(Owner6b13d0, flags) == 0xC8, "flags offset");
