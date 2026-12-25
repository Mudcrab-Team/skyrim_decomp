// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTArrayee8ec0: CRASHLOGGER_PDB(59818@2026.10.24); the template name only, one instantiation per address
// NiTArrayee8ec0::~NiTArrayee8ec0, NiTArrayee8ec0::base, NiTArrayee8ec0::maxSize, NiTArrayee8ec0::size, NiTArrayee8ec0::eSize, NiTArrayee8ec0::growBy: GUESS(low) STANDIN; the element type is reduced to NiPointer<NiRefObject>, the instantiation's real element class is not modelled
#pragma once

#include <cstdint>

#include "NiPointer.h"

// One instantiation of the engine's large array of smart pointers (32-bit counts).
class NiTArrayee8ec0
{
public:
    virtual ~NiTArrayee8ec0();

    NiPointer<NiRefObject>* base;  // 08
    std::uint32_t maxSize;  // 10
    std::uint32_t size;  // 14
    std::uint32_t eSize;  // 18
    std::uint32_t growBy;  // 1C
};
static_assert(sizeof(NiTArrayee8ec0) == 0x20, "NiTArrayee8ec0 size");
