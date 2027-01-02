// Source exposure: mixed (CrashLogger PDB names through the included Obj13fadc0.h; the pinned image listing and its exception data).
// Code origin: written from scratch for this repository over the types from reconstruction/unmapped/support/Obj13fadc0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this file; member types come from the included headers.
// Name13fadc0, MovedText13fadc0, QuietText40_13fadc0, Text100_13fadc0, Text40_13fadc0, Maybe13fadc0, ShortTextList13fadc0, Vector13fa300, Element13fb480, HookAllocator12655f0: declared and labelled in the included headers
// Record_13faa70, a_other, text000, fixed048, text158, text1B8, text2D8, text3F8, unk518, unk51C, unk51D, unk51E, unk51F, unk520, unk521, unk522, unk523, unk524, unk525, unk526, text528, text570, text5D0, maybe618, maybe668, unk6B8, unk6C0, maybe6C8, maybe6D8, items6E8, items888, part8F0, itemsE98, itemsEB0, unkEC8: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Obj13fadc0.h"

// Record of texts, optional fields, lists, and vectors moved member by member.
class Record_13faa70
{
public:
    // Moves every member from a_other.
    // noexcept: the exception data of 0x13faa70 marks it as noexcept with a single terminate unwind state.
    Record_13faa70(Record_13faa70&& a_other) noexcept;  // compared: 0x13faa70

    Name13fadc0                                                     text000;   // 0000
    MovedText13fadc0                                                fixed048;  // 0048
    QuietText40_13fadc0                                             text158;   // 0158
    Text100_13fadc0                                                 text1B8;   // 01B8
    Text100_13fadc0                                                 text2D8;   // 02D8
    Text100_13fadc0                                                 text3F8;   // 03F8
    std::uint32_t                                                   unk518;    // 0518
    bool                                                            unk51C;    // 051C
    bool                                                            unk51D;    // 051D
    bool                                                            unk51E;    // 051E
    bool                                                            unk51F;    // 051F
    bool                                                            unk520;    // 0520
    bool                                                            unk521;    // 0521
    bool                                                            unk522;    // 0522
    bool                                                            unk523;    // 0523
    bool                                                            unk524;    // 0524
    bool                                                            unk525;    // 0525
    bool                                                            unk526;    // 0526
    Name13fadc0                                                     text528;   // 0528
    Text40_13fadc0                                                  text570;   // 0570
    Name13fadc0                                                     text5D0;   // 05D0
    Maybe13fadc0<Name13fadc0>                                       maybe618;  // 0618
    Maybe13fadc0<Name13fadc0>                                       maybe668;  // 0668
    std::uint64_t                                                   unk6B8;    // 06B8
    std::uint64_t                                                   unk6C0;    // 06C0
    Maybe13fadc0<std::uint64_t>                                     maybe6C8;  // 06C8
    Maybe13fadc0<std::uint64_t>                                     maybe6D8;  // 06D8
    ShortTextList13fadc0                                            items6E8;  // 06E8
    Vector13fa300                                                   items888;  // 0888
    Element13fb480                                                  part8F0;   // 08F0
    std::vector<std::uint64_t, HookAllocator12655f0<std::uint64_t>> itemsE98;  // 0E98
    std::vector<std::uint64_t, HookAllocator12655f0<std::uint64_t>> itemsEB0;  // 0EB0
    std::uint64_t                                                   unkEC8;    // 0EC8
};
static_assert(offsetof(Record_13faa70, fixed048) == 0x48, "Record_13faa70::fixed048 offset");
static_assert(offsetof(Record_13faa70, text158) == 0x158, "Record_13faa70::text158 offset");
static_assert(offsetof(Record_13faa70, text528) == 0x528, "Record_13faa70::text528 offset");
static_assert(offsetof(Record_13faa70, maybe618) == 0x618, "Record_13faa70::maybe618 offset");
static_assert(offsetof(Record_13faa70, items6E8) == 0x6E8, "Record_13faa70::items6E8 offset");
static_assert(offsetof(Record_13faa70, part8F0) == 0x8F0, "Record_13faa70::part8F0 offset");
static_assert(offsetof(Record_13faa70, itemsE98) == 0xE98, "Record_13faa70::itemsE98 offset");
static_assert(sizeof(Record_13faa70) == 0xED0, "Record_13faa70 size");
