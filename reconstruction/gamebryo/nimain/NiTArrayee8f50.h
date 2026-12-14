// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through BSFixedString.h, CommonLibSSE-NG declarations; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTArrayee8f50: CRASHLOGGER_PDB(59818@2026.10.24); the template name only, one instantiation per address
// NiTArrayee8f50::~NiTArrayee8f50, NiTArrayee8f50::base, NiTArrayee8f50::maxSize, NiTArrayee8f50::size, NiTArrayee8f50::eSize, NiTArrayee8f50::growBy: GUESS(low) STANDIN; one instantiation over BSFixedString elements, as the CrashLogger name of the address says
#pragma once

#include <cstdint>

#include "../../bscore/BSFixedString.h"

// One instantiation of the engine's large array of fixed strings (32-bit counts).
class NiTArrayee8f50
{
public:
    virtual ~NiTArrayee8f50();

    BSFixedString* base;  // 08
    std::uint32_t maxSize;  // 10
    std::uint32_t size;  // 14
    std::uint32_t eSize;  // 18
    std::uint32_t growBy;  // 1C
};
static_assert(sizeof(NiTArrayee8f50) == 0x20, "NiTArrayee8f50 size");
