// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiPointer.h, CommonLibSSE-NG declarations and sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTArrayee3210: CRASHLOGGER_PDB(59818@2026.10.24); the template name only, one instantiation per address
// NiTArrayee3210::~NiTArrayee3210, NiTArrayee3210::base, NiTArrayee3210::maxSize, NiTArrayee3210::size, NiTArrayee3210::eSize, NiTArrayee3210::growBy: GUESS(low) STANDIN; the element type is reduced to NiPointer<NiRefObject>, the instantiation's real element class is not modelled
#pragma once

#include <cstdint>

#include "NiPointer.h"

// One instantiation of the engine's array of smart pointers.
class NiTArrayee3210
{
public:
    virtual ~NiTArrayee3210();

    NiPointer<NiRefObject>* base;  // 08
    std::uint16_t maxSize;  // 10
    std::uint16_t size;  // 12
    std::uint16_t eSize;  // 14
    std::uint16_t growBy;  // 16
};
static_assert(sizeof(NiTArrayee3210) == 0x18, "NiTArrayee3210 size");
