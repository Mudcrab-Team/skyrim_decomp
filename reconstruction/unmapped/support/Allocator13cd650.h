// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator13cd650, Allocator13cd650::Destroy, Allocator13cd650::DestroyRange13cd650, Element13cd650, Part13cc9b0, Part13cc9b0::unk00, part, Element13cd650::unk08, Element13cd650::unk10, Element13cd650::unk18, Element13cd650::unk20, Element13cd650::unk28, Element13cd650::unk30, Element13cd650::unk38, Element13cd650::unk40, Element13cd650::unk48, Element13cd650::unk50, Element13cd650::unk58, Element13cd650::unk60, Element13cd650::unk68, Element13cd650::unk70, Element13cd650::unk78, Element13cd650::unk80, Element13cd650::unk88, Element13cd650::unk90, Element13cd650::unk98, Element13cd650::unkA0, Element13cd650::unkA8, Element13cd650::unkB0, Element13cd650::unkB8, Element13cd650::unkC0, Element13cd650::unkC8, Element13cd650::unkD0, Element13cd650::unkD8, Element13cd650::unkE0, Element13cd650::unkE8, Element13cd650::unkF0, Element13cd650::unkF8, Element13cd650::unk100, Element13cd650::unk108, Element13cd650::unk110, Element13cd650::unk118, Element13cd650::unk120, Element13cd650::unk128, Element13cd650::unk130, Element13cd650::unk138, Element13cd650::unk140, Element13cd650::unk148, Element13cd650::unk150, Element13cd650::unk158, Element13cd650::unk160, Element13cd650::unk168, Element13cd650::unk170, Element13cd650::unk178, Element13cd650::unk180, Element13cd650::unk188, Element13cd650::unk190, Element13cd650::unk198, Element13cd650::unk1A0, Element13cd650::unk1A8, Element13cd650::unk1B0, Element13cd650::unk1B8, Element13cd650::unk1C0, Element13cd650::unk1C8, Element13cd650::unk1D0, Element13cd650::unk1D8, Element13cd650::unk1E0, Element13cd650::unk1E8, Element13cd650::unk1F0, Element13cd650::unk1F8, Element13cd650::unk200, Element13cd650::unk208, Element13cd650::unk210, Element13cd650::unk218, Element13cd650::unk220, Element13cd650::unk228, Element13cd650::unk230, Element13cd650::unk238, Element13cd650::unk240, Element13cd650::unk248, Element13cd650::unk250, Element13cd650::unk258, Element13cd650::unk260, Element13cd650::unk268, Element13cd650::unk270, Element13cd650::unk278, Element13cd650::unk280, Element13cd650::unk288, Element13cd650::unk290, Element13cd650::unk298, Element13cd650::unk2A0, Element13cd650::unk2A8, Element13cd650::unk2B0, Element13cd650::unk2B8, Element13cd650::unk2C0, Element13cd650::unk2C8, Element13cd650::unk2D0, Element13cd650::unk2D8, Element13cd650::unk2E0, Element13cd650::unk2E8, Element13cd650::unk2F0, Element13cd650::unk2F8, Element13cd650::unk300, Element13cd650::unk308, Element13cd650::unk310, Element13cd650::unk318, Element13cd650::unk320, Element13cd650::unk328, Element13cd650::unk330, Element13cd650::unk338, Element13cd650::unk340, Element13cd650::unk348, Element13cd650::unk350, Element13cd650::unk358, Element13cd650::unk360, Element13cd650::unk368, Element13cd650::unk370, Element13cd650::unk378, Element13cd650::unk380, Element13cd650::unk388, Element13cd650::unk390, Element13cd650::unk398, Element13cd650::unk3A0, Element13cd650::unk3A8, Element13cd650::unk3B0, Element13cd650::unk3B8, Element13cd650::unk3C0, Element13cd650::unk3C8, Element13cd650::unk3D0, Element13cd650::unk3D8, Element13cd650::unk3E0, Element13cd650::unk3E8, Element13cd650::unk3F0, Element13cd650::unk3F8, Element13cd650::unk400, Element13cd650::unk408, Element13cd650::unk410, Element13cd650::unk418, Element13cd650::unk420, Element13cd650::unk428, Element13cd650::unk430, Element13cd650::unk438, Element13cd650::unk440, Element13cd650::unk448, Element13cd650::unk450, Element13cd650::unk458, Element13cd650::unk460, Element13cd650::unk468, Element13cd650::unk470, Element13cd650::unk478, Element13cd650::unk480, Element13cd650::unk488, Element13cd650::unk490, Element13cd650::unk498, Element13cd650::unk4A0, Element13cd650::unk4A8, Element13cd650::unk4B0, Element13cd650::unk4B8, Element13cd650::unk4C0, Element13cd650::unk4C8, Element13cd650::unk4D0, Element13cd650::unk4D8, Element13cd650::unk4E0, Element13cd650::unk4E8, Element13cd650::unk4F0, Element13cd650::unk4F8, Element13cd650::unk500, Element13cd650::unk508, Element13cd650::unk510, Element13cd650::unk518, Element13cd650::unk520, Element13cd650::unk528, a_element, a_first, a_last: GUESS(low) STANDIN; the container and element types are not identified, only the element size (0x530) and the destructor (0x13cc9b0) the element runs
#pragma once

#include <cstdint>


// The part of the element whose out-of-line destructor (0x13cc9b0) the element's destructor runs.
struct Part13cc9b0
{
    ~Part13cc9b0();

    std::uint64_t unk00;  // 00
};

// One element of the destroyed range.
struct Element13cd650
{
    Part13cc9b0 part;  // 00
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
    std::uint64_t unk2F0;  // 2F0
    std::uint64_t unk2F8;  // 2F8
    std::uint64_t unk300;  // 300
    std::uint64_t unk308;  // 308
    std::uint64_t unk310;  // 310
    std::uint64_t unk318;  // 318
    std::uint64_t unk320;  // 320
    std::uint64_t unk328;  // 328
    std::uint64_t unk330;  // 330
    std::uint64_t unk338;  // 338
    std::uint64_t unk340;  // 340
    std::uint64_t unk348;  // 348
    std::uint64_t unk350;  // 350
    std::uint64_t unk358;  // 358
    std::uint64_t unk360;  // 360
    std::uint64_t unk368;  // 368
    std::uint64_t unk370;  // 370
    std::uint64_t unk378;  // 378
    std::uint64_t unk380;  // 380
    std::uint64_t unk388;  // 388
    std::uint64_t unk390;  // 390
    std::uint64_t unk398;  // 398
    std::uint64_t unk3A0;  // 3A0
    std::uint64_t unk3A8;  // 3A8
    std::uint64_t unk3B0;  // 3B0
    std::uint64_t unk3B8;  // 3B8
    std::uint64_t unk3C0;  // 3C0
    std::uint64_t unk3C8;  // 3C8
    std::uint64_t unk3D0;  // 3D0
    std::uint64_t unk3D8;  // 3D8
    std::uint64_t unk3E0;  // 3E0
    std::uint64_t unk3E8;  // 3E8
    std::uint64_t unk3F0;  // 3F0
    std::uint64_t unk3F8;  // 3F8
    std::uint64_t unk400;  // 400
    std::uint64_t unk408;  // 408
    std::uint64_t unk410;  // 410
    std::uint64_t unk418;  // 418
    std::uint64_t unk420;  // 420
    std::uint64_t unk428;  // 428
    std::uint64_t unk430;  // 430
    std::uint64_t unk438;  // 438
    std::uint64_t unk440;  // 440
    std::uint64_t unk448;  // 448
    std::uint64_t unk450;  // 450
    std::uint64_t unk458;  // 458
    std::uint64_t unk460;  // 460
    std::uint64_t unk468;  // 468
    std::uint64_t unk470;  // 470
    std::uint64_t unk478;  // 478
    std::uint64_t unk480;  // 480
    std::uint64_t unk488;  // 488
    std::uint64_t unk490;  // 490
    std::uint64_t unk498;  // 498
    std::uint64_t unk4A0;  // 4A0
    std::uint64_t unk4A8;  // 4A8
    std::uint64_t unk4B0;  // 4B0
    std::uint64_t unk4B8;  // 4B8
    std::uint64_t unk4C0;  // 4C0
    std::uint64_t unk4C8;  // 4C8
    std::uint64_t unk4D0;  // 4D0
    std::uint64_t unk4D8;  // 4D8
    std::uint64_t unk4E0;  // 4E0
    std::uint64_t unk4E8;  // 4E8
    std::uint64_t unk4F0;  // 4F0
    std::uint64_t unk4F8;  // 4F8
    std::uint64_t unk500;  // 500
    std::uint64_t unk508;  // 508
    std::uint64_t unk510;  // 510
    std::uint64_t unk518;  // 518
    std::uint64_t unk520;  // 520
    std::uint64_t unk528;  // 528
};
static_assert(sizeof(Element13cd650) == 0x530, "Element13cd650 size");

// The allocator side of the container that owns the range; it keeps no state of its own.
class Allocator13cd650
{
public:
    // Destroys one element in place, if there is one.
    static void Destroy(Element13cd650* a_element)
    {
        if (a_element) {
            a_element->~Element13cd650();
        }
    }

    // Destroys every element of [a_first, a_last).
    void DestroyRange13cd650(Element13cd650* a_first, Element13cd650* a_last);
};
