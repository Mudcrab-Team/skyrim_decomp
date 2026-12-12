// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objce5420, Objce5420::Functionce5420, g_unkce5420_0, a_arg1, a_arg2, a_arg3, Objce5420::unk00, Objce5420::unk08, Objce5420::unk10, Objce5420::unk18, Objce5420::unk20, Objce5420::unk28, Objce5420::unk30, Objce5420::unk38, Objce5420::unk40, Objce5420::unk48, Objce5420::unk50, Objce5420::unk58, Objce5420::unk60, Objce5420::unk68, Objce5420::unk70, Objce5420::unk78, Objce5420::unk80, Objce5420::unk88, Objce5420::unk90, Objce5420::unk98, Objce5420::unkA0, Objce5420::unkA8, Objce5420::unkB0, Objce5420::unkB8, Objce5420::unkC0, Objce5420::unkC8, Objce5420::unkD0, Objce5420::unkD8, Objce5420::unkE0, Objce5420::unkE8, Objce5420::unkF0, Objce5420::unkF8, Objce5420::unk100, Objce5420::unk108, Objce5420::unk110, Objce5420::unk118, Objce5420::unk120, Objce5420::unk128, Objce5420::unk130, Objce5420::unk138, Objce5420::unk140, Objce5420::unk148, Objce5420::unk150, Objce5420::unk158, Objce5420::unk160, Objce5420::unk168, Objce5420::unk170, Objce5420::unk178, Objce5420::unk180, Objce5420::unk188, Objce5420::unk190, Objce5420::unk198, Objce5420::unk1A0, Objce5420::unk1A8, Objce5420::unk1B0, Objce5420::unk1B8, Objce5420::unk1C0, Objce5420::unk1C8, Objce5420::unk1D0, Objce5420::unk1D8, Objce5420::unk1E0, Objce5420::unk1E8, Objce5420::unk1F0, Objce5420::unk1F8, Objce5420::unk200, Objce5420::unk208, Objce5420::unk210, Objce5420::unk218, Objce5420::unk220, Objce5420::unk228, Objce5420::unk230, Objce5420::unk238, Objce5420::unk240, Objce5420::unk248, Objce5420::unk250, Objce5420::unk258, Objce5420::unk260, Objce5420::unk268, Objce5420::unk270, Objce5420::unk278, Objce5420::unk280, Objce5420::unk288, Objce5420::unk290, Objce5420::unk298, DataCce5420, DataCce5420::unk00, DataCce5420::unk08, DataCce5420::unk10, DataCce5420::unk18, DataCce5420::unk20, DataCce5420::unk28, DataCce5420::unk30, DataCce5420::unk38, DataCce5420::unk40, DataCce5420::unk48, DataCce5420::unk50: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objce5420;
struct DataCce5420;

struct DataCce5420
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    Objce5420* unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint8_t unk50;  // 50
};

extern void (*g_unkce5420_0)(std::uint32_t, DataCce5420*);

// A partial view of the class that owns the function.
class Objce5420
{
public:
    void Functionce5420(std::uint64_t a_arg1, std::uint8_t a_arg2, DataCce5420* a_arg3);

    std::uint64_t unk00;  // 00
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
    std::uint32_t unk298;  // 298
};
