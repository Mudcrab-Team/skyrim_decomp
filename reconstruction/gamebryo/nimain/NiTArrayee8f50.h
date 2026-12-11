// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTArrayee8f50: CRASHLOGGER_PDB(59818@2026.10.24); the template name only, one instantiation per address
// NiTArrayee8f50::~NiTArrayee8f50, NiTArrayee8f50::base, NiTArrayee8f50::maxSize, NiTArrayee8f50::size, NiTArrayee8f50::eSize, NiTArrayee8f50::growBy: GUESS(low) STANDIN; the element type is reduced to NiPointer<NiRefObject>, the instantiation's real element class is not modelled
#pragma once

#include <cstdint>

#include "NiPointer.h"

// One instantiation of the engine's large array of smart pointers (32-bit counts).
class NiTArrayee8f50
{
public:
    virtual ~NiTArrayee8f50();

    NiPointer<NiRefObject>* base;  // 08
    std::uint32_t maxSize;  // 10
    std::uint32_t size;  // 14
    std::uint32_t eSize;  // 18
    std::uint32_t growBy;  // 1C
};
static_assert(sizeof(NiTArrayee8f50) == 0x20, "NiTArrayee8f50 size");
