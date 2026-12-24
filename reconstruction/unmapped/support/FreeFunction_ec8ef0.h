// Source exposure: mixed (community headers through the included bscore/BSFixedString.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the string class comes from the included shared header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionec8ef0, Entry_ec8ef0, name, unk00, a_entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj_ebb2a0.h"

struct Entry_ec8ef0
{
    std::uint8_t  unk00[0x18];  // 00
    BSFixedString name;         // 18
};
static_assert(offsetof(Entry_ec8ef0, name) == 0x18, "name offset");

const BSFixedString& Functionec8ef0(const Entry_ec8ef0* a_entry);  // compared: 0xec8ef0
