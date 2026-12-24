// Source exposure: mixed (community headers through the included bscore/BSFixedString.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the string class comes from the included shared header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj_ebb2a0, Target_ebb2a0, GetName, EmptyName_ebb2a0, kEmpty_ebb2a0, name, target, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"

extern const char kEmpty_ebb2a0[];  // external: 0x1b58020, an empty text

// The name of what has none. 0xec8ef0 returns the same object.
inline const BSFixedString& EmptyName_ebb2a0()
{
    static BSFixedString emptyName(kEmpty_ebb2a0);
    return emptyName;
}

struct Target_ebb2a0
{
    std::uint8_t  unk00[0x60];  // 00
    BSFixedString name;         // 60
};
static_assert(offsetof(Target_ebb2a0, name) == 0x60, "name offset");

// guess: a handle that starts with the address of its target.
class Obj_ebb2a0
{
public:
    const BSFixedString& GetName() const;  // compared: 0xebb2a0

    const Target_ebb2a0* target;  // 00
};
