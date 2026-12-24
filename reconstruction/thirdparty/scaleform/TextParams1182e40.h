// Source exposure: mixed (the pinned image listing; CrashLogger PDB name).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// TextParams1182e40, SetDefaults, unk00, unk04, unk08, unk0C, color, unk14, unk18, unk1C, format: GUESS(low) STANDIN
// TextFormat1182e40, flags, color14, unk18, unk1A, unk1C, unk1E, unk20, unk24, unk28: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxTextKeyMap_d8dd10.h"

// A counted text format with its default values.
class TextFormat1182e40 : public GRefCountImplCore
{
public:
    TextFormat1182e40() :
        flags(0x80100000),
        color14(0xFF104040),
        unk1A(0x1C2),
        unk1C(0x50),
        unk1E(0x39),
        unk20(0x39),
        unk24(0),
        unk28(0)
    {
        // set here and not in the initialiser list; guess: the author treated it apart from the format values
        unk18 = 0;
    }

    std::uint32_t flags;    // 10
    std::uint32_t color14;  // 14
    std::uint8_t unk18;     // 18
    std::uint16_t unk1A;    // 1A
    std::uint16_t unk1C;    // 1C
    std::uint16_t unk1E;    // 1E
    std::uint16_t unk20;    // 20
    std::uint32_t unk24;    // 24
    std::uint32_t unk28;    // 28
};
static_assert(sizeof(TextFormat1182e40) == 0x30, "text format size");

// The parameters a text is drawn with.
class TextParams1182e40
{
public:
    void SetDefaults();  // compared: 0x1182e40

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    float unk0C;          // 0C
    std::uint32_t color;  // 10
    std::uint8_t unk14;   // 14
    float unk18;          // 18
    float unk1C;          // 1C
};
static_assert(sizeof(TextParams1182e40) == 0x20, "text parameters size");
