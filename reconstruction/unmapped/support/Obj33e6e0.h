// Source exposure: mixed (pinned image listing; sibling source).
// Code origin: written from the pinned image listing; see Adapted bodies. Stamped as a twin of matched 0x340030 (unmapped/support/Obj340030): source copied, names replaced by placeholders.
// Adapted bodies: Obj33e6e0::Function33e6e0, treated as adapted: shaped like the actor-gated condition functions such as Script_IsEssentialConditionFunction in the sibling source cited below (CC0-1.0).
// Function33e6e0: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesconditionfunctions.cpp:435
// SPDX-License-Identifier: CC0-1.0
// Obj33e6e0, Ref33e6e0, Actor33e6e0, Actor33e6e0::CheckState: GUESS(low)
#pragma once
#include <cstdint>

struct Ref33e6e0
{
    std::uint8_t unk00[0x1a];
    std::uint8_t formType;
};

struct Actor33e6e0 : Ref33e6e0
{
    bool CheckState();
};

class Obj33e6e0
{
public:
    static bool Function33e6e0(Ref33e6e0* ref, void* param1, void* param2, double* result);
};
