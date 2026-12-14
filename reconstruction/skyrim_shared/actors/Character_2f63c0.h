// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Character, Function2f63c0, ApplyFlag5e9770, FlagScope, Target, Function21a960: GUESS(low); placeholder owner and anonymous callees
#pragma once

#include <cstdint>

class Target
{
public:
    void Function21a960(std::uint32_t a_value);  // callee 0x21a960
};

void ApplyFlag5e9770(bool a_set);  // callee 0x5e9770

// FlagScope: GUESS(low); scope guard around the flag helper
class FlagScope
{
public:
    FlagScope() { ApplyFlag5e9770(true); }
    ~FlagScope() { ApplyFlag5e9770(false); }
};

class Character
{
public:
    void Function2f63c0(std::uint32_t a_value, Target** a_target);  // compared: 0x2f63c0
};
