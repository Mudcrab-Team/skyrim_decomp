// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x340030 (unmapped/support/Obj340030): source copied, names replaced by placeholders.
// Adapted bodies: Obj3383d0::Function3383d0, treated as adapted: shaped like the actor-gated condition functions such as Script_IsEssentialConditionFunction in the sibling source cited below (CC0-1.0).
// Function3383d0: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesconditionfunctions.cpp:435
// SPDX-License-Identifier: CC0-1.0
// Obj3383d0, Ref3383d0, Actor3383d0, Actor3383d0::CheckState: GUESS(low)
#pragma once
#include <cstdint>

struct Ref3383d0
{
    std::uint8_t unk00[0x1a];
    std::uint8_t formType;
};

struct Actor3383d0 : Ref3383d0
{
    bool CheckState();
};

class Obj3383d0
{
public:
    static bool Function3383d0(Ref3383d0* ref, void* param1, void* param2, double* result);
};
