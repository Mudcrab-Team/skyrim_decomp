// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator1455980, Allocator1455980::Destroy, Allocator1455980::DestroyRange1455980, Element1455980, Part1453380, Part1453380::unk00, part, Element1455980::unk08, Element1455980::unk10, Element1455980::unk18, Element1455980::unk20, Element1455980::unk28, Element1455980::unk30, Element1455980::unk38, Element1455980::unk40, Element1455980::unk48, Element1455980::unk50, Element1455980::unk58, Element1455980::unk60, Element1455980::unk68, Element1455980::unk70, Element1455980::unk78, Element1455980::unk80, Element1455980::unk88, Element1455980::unk90, Element1455980::unk98, Element1455980::unkA0, Element1455980::unkA8, Element1455980::unkB0, Element1455980::unkB8, Element1455980::unkC0, Element1455980::unkC8, Element1455980::unkD0, Element1455980::unkD8, Element1455980::unkE0, Element1455980::unkE8, Element1455980::unkF0, Element1455980::unkF8, Element1455980::unk100, Element1455980::unk108, Element1455980::unk110, Element1455980::unk118, Element1455980::unk120, Element1455980::unk128, Element1455980::unk130, Element1455980::unk138, Element1455980::unk140, Element1455980::unk148, Element1455980::unk150, Element1455980::unk158, Element1455980::unk160, Element1455980::unk168, Element1455980::unk170, Element1455980::unk178, Element1455980::unk180, Element1455980::unk188, Element1455980::unk190, Element1455980::unk198, Element1455980::unk1A0, Element1455980::unk1A8, Element1455980::unk1B0, Element1455980::unk1B8, Element1455980::unk1C0, Element1455980::unk1C8, Element1455980::unk1D0, Element1455980::unk1D8, Element1455980::unk1E0, Element1455980::unk1E8, Element1455980::unk1F0, a_element, a_first, a_last: GUESS(low) STANDIN; the container and element types are not identified, only the element size (0x1F8) and the destructor (0x1453380) the element runs
#pragma once

#include <cstdint>


// The part of the element whose out-of-line destructor (0x1453380) the element's destructor runs.
struct Part1453380
{
    ~Part1453380();

    std::uint64_t unk00;  // 00
};

// One element of the destroyed range.
struct Element1455980
{
    Part1453380 part;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint64_t unkF8;  // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
    std::uint64_t unk1B8;  // 1B8
    std::uint64_t unk1C0;  // 1C0
    std::uint64_t unk1C8;  // 1C8
    std::uint64_t unk1D0;  // 1D0
    std::uint64_t unk1D8;  // 1D8
    std::uint64_t unk1E0;  // 1E0
    std::uint64_t unk1E8;  // 1E8
    std::uint64_t unk1F0;  // 1F0
};
static_assert(sizeof(Element1455980) == 0x1F8, "Element1455980 size");

// The allocator side of the container that owns the range; it keeps no state of its own.
class Allocator1455980
{
public:
    // Destroys one element in place, if there is one.
    static void Destroy(Element1455980* a_element)
    {
        if (a_element) {
            a_element->~Element1455980();
        }
    }

    // Destroys every element of [a_first, a_last).
    void DestroyRange1455980(Element1455980* a_first, Element1455980* a_last);
};
