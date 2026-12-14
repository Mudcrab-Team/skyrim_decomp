// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator143e8d0, Allocator143e8d0::Destroy, Allocator143e8d0::DestroyRange143e8d0, Element143e8d0, Part143db00, Part143db00::unk00, part, Element143e8d0::unk08, Element143e8d0::unk10, Element143e8d0::unk18, Element143e8d0::unk20, Element143e8d0::unk28, Element143e8d0::unk30, Element143e8d0::unk38, Element143e8d0::unk40, Element143e8d0::unk48, Element143e8d0::unk50, Element143e8d0::unk58, Element143e8d0::unk60, Element143e8d0::unk68, Element143e8d0::unk70, Element143e8d0::unk78, Element143e8d0::unk80, Element143e8d0::unk88, Element143e8d0::unk90, Element143e8d0::unk98, Element143e8d0::unkA0, Element143e8d0::unkA8, Element143e8d0::unkB0, Element143e8d0::unkB8, Element143e8d0::unkC0, Element143e8d0::unkC8, Element143e8d0::unkD0, Element143e8d0::unkD8, Element143e8d0::unkE0, Element143e8d0::unkE8, Element143e8d0::unkF0, Element143e8d0::unkF8, Element143e8d0::unk100, Element143e8d0::unk108, Element143e8d0::unk110, Element143e8d0::unk118, Element143e8d0::unk120, Element143e8d0::unk128, Element143e8d0::unk130, Element143e8d0::unk138, Element143e8d0::unk140, Element143e8d0::unk148, Element143e8d0::unk150, Element143e8d0::unk158, Element143e8d0::unk160, Element143e8d0::unk168, Element143e8d0::unk170, Element143e8d0::unk178, Element143e8d0::unk180, Element143e8d0::unk188, Element143e8d0::unk190, Element143e8d0::unk198, Element143e8d0::unk1A0, Element143e8d0::unk1A8, Element143e8d0::unk1B0, Element143e8d0::unk1B8, Element143e8d0::unk1C0, Element143e8d0::unk1C8, Element143e8d0::unk1D0, Element143e8d0::unk1D8, Element143e8d0::unk1E0, Element143e8d0::unk1E8, Element143e8d0::unk1F0, Element143e8d0::unk1F8, Element143e8d0::unk200, Element143e8d0::unk208, Element143e8d0::unk210, Element143e8d0::unk218, Element143e8d0::unk220, Element143e8d0::unk228, Element143e8d0::unk230, Element143e8d0::unk238, Element143e8d0::unk240, Element143e8d0::unk248, Element143e8d0::unk250, Element143e8d0::unk258, Element143e8d0::unk260, Element143e8d0::unk268, Element143e8d0::unk270, Element143e8d0::unk278, Element143e8d0::unk280, Element143e8d0::unk288, Element143e8d0::unk290, Element143e8d0::unk298, Element143e8d0::unk2A0, Element143e8d0::unk2A8, Element143e8d0::unk2B0, Element143e8d0::unk2B8, Element143e8d0::unk2C0, Element143e8d0::unk2C8, Element143e8d0::unk2D0, Element143e8d0::unk2D8, Element143e8d0::unk2E0, Element143e8d0::unk2E8, a_element, a_first, a_last: GUESS(low) STANDIN; the container and element types are not identified, only the element size (0x2F0) and the destructor (0x143db00) the element runs
#pragma once

#include <cstdint>


// The part of the element whose out-of-line destructor (0x143db00) the element's destructor runs.
struct Part143db00
{
    ~Part143db00();

    std::uint64_t unk00;  // 00
};

// One element of the destroyed range.
struct Element143e8d0
{
    Part143db00 part;  // 00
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
    std::uint64_t unk1F8;  // 1F8
    std::uint64_t unk200;  // 200
    std::uint64_t unk208;  // 208
    std::uint64_t unk210;  // 210
    std::uint64_t unk218;  // 218
    std::uint64_t unk220;  // 220
    std::uint64_t unk228;  // 228
    std::uint64_t unk230;  // 230
    std::uint64_t unk238;  // 238
    std::uint64_t unk240;  // 240
    std::uint64_t unk248;  // 248
    std::uint64_t unk250;  // 250
    std::uint64_t unk258;  // 258
    std::uint64_t unk260;  // 260
    std::uint64_t unk268;  // 268
    std::uint64_t unk270;  // 270
    std::uint64_t unk278;  // 278
    std::uint64_t unk280;  // 280
    std::uint64_t unk288;  // 288
    std::uint64_t unk290;  // 290
    std::uint64_t unk298;  // 298
    std::uint64_t unk2A0;  // 2A0
    std::uint64_t unk2A8;  // 2A8
    std::uint64_t unk2B0;  // 2B0
    std::uint64_t unk2B8;  // 2B8
    std::uint64_t unk2C0;  // 2C0
    std::uint64_t unk2C8;  // 2C8
    std::uint64_t unk2D0;  // 2D0
    std::uint64_t unk2D8;  // 2D8
    std::uint64_t unk2E0;  // 2E0
    std::uint64_t unk2E8;  // 2E8
};
static_assert(sizeof(Element143e8d0) == 0x2F0, "Element143e8d0 size");

// The allocator side of the container that owns the range; it keeps no state of its own.
class Allocator143e8d0
{
public:
    // Destroys one element in place, if there is one.
    static void Destroy(Element143e8d0* a_element)
    {
        if (a_element) {
            a_element->~Element143e8d0();
        }
    }

    // Destroys every element of [a_first, a_last).
    void DestroyRange143e8d0(Element143e8d0* a_first, Element143e8d0* a_last);
};
