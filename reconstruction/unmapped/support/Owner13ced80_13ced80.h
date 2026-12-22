// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner13ced80, Owner13ced80::Function13ced80, Owner13ced80::unk00, Owner13ced80::last, Owner13ced80::end, Element13ced80, Callee13ceff0, Callee13ce870, a_owner, a_element, a_where: GUESS(low) STANDIN; the owner looks like a vector of large elements, neither class is identified, only what the code uses is declared
// Element13ced80::unkNN (unk00, unk18, unk20, unk28, unk30, unk38, unk40, unk80, unk88, unk90, unk98, unkA0, unkA8, unkD8, unkE0, unkE8, unkF0, unkF8, unk100, unk1D0, unk1D8, unk1E0, unk1E8, unk1F0, unk1F8, unk238, unk240, unk248, unk250, unk258, unk260, unk2A0, unk2A8, unk2B0, unk2B8, unk2C0, unk2C8, unk308, unk310, unk318, unk320, unk328, unk330, unk360, unk368, unk370, unk378, unk380, unk388, unk3D8, unk3E0, unk3E8, unk4E8, unk4F0, unk4F8, unk500, unk508, unk558, unk560, unk568, unk570, unk578, unk580, unk5A8, unk5B0, unk5B8, unk5C0, unk5C8, unk5D0, unk5F0, unk5F8, unk600, unk608, unk610, unk618, unk620, unk640, unk648, unk650, unk658, unk660): GUESS(low); members typed from the stores of the setup callee, named by offset
// where: GUESS(low) STANDIN; placeholder names
// unk660: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// One element of the vector; only the members that the element's setup callee writes are typed, the gaps between them are untouched.
struct Element13ced80
{
    std::uint64_t unk00[3];  // 00
    void* unk18;  // 18
    void* unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint8_t unk38;  // 38
    std::uint64_t unk40[8];  // 40
    void* unk80;  // 80
    void* unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint8_t unkA0;  // A0
    std::uint64_t unkA8[6];  // A8
    void* unkD8;  // D8
    void* unkE0;  // E0
    std::uint64_t unkE8;  // E8
    std::uint64_t unkF0;  // F0
    std::uint8_t unkF8;  // F8
    std::uint64_t unk100[26];  // 100
    void* unk1D0;  // 1D0
    void* unk1D8;  // 1D8
    std::uint64_t unk1E0;  // 1E0
    std::uint64_t unk1E8;  // 1E8
    std::uint8_t unk1F0;  // 1F0
    std::uint64_t unk1F8[8];  // 1F8
    void* unk238;  // 238
    void* unk240;  // 240
    std::uint64_t unk248;  // 248
    std::uint64_t unk250;  // 250
    std::uint8_t unk258;  // 258
    std::uint64_t unk260[8];  // 260
    void* unk2A0;  // 2A0
    void* unk2A8;  // 2A8
    std::uint64_t unk2B0;  // 2B0
    std::uint64_t unk2B8;  // 2B8
    std::uint8_t unk2C0;  // 2C0
    std::uint64_t unk2C8[8];  // 2C8
    void* unk308;  // 308
    void* unk310;  // 310
    std::uint64_t unk318;  // 318
    std::uint64_t unk320;  // 320
    std::uint8_t unk328;  // 328
    std::uint64_t unk330[6];  // 330
    void* unk360;  // 360
    void* unk368;  // 368
    std::uint64_t unk370;  // 370
    std::uint64_t unk378;  // 378
    std::uint8_t unk380;  // 380
    std::uint64_t unk388[10];  // 388
    std::uint64_t unk3D8;  // 3D8
    std::uint8_t unk3E0;  // 3E0
    std::uint64_t unk3E8[32];  // 3E8
    std::uint64_t unk4E8;  // 4E8
    std::uint64_t unk4F0;  // 4F0
    std::uint64_t unk4F8;  // 4F8
    std::uint64_t unk500;  // 500
    std::uint64_t unk508[10];  // 508
    void* unk558;  // 558
    void* unk560;  // 560
    std::uint64_t unk568;  // 568
    std::uint64_t unk570;  // 570
    std::uint8_t unk578;  // 578
    std::uint64_t unk580[5];  // 580
    void* unk5A8;  // 5A8
    void* unk5B0;  // 5B0
    std::uint64_t unk5B8;  // 5B8
    std::uint64_t unk5C0;  // 5C0
    std::uint8_t unk5C8;  // 5C8
    std::uint64_t unk5D0[4];  // 5D0
    std::uint64_t unk5F0;  // 5F0
    void* unk5F8;  // 5F8
    void* unk600;  // 600
    std::uint64_t unk608;  // 608
    std::uint64_t unk610;  // 610
    std::uint8_t unk618;  // 618
    std::uint64_t unk620[4];  // 620
    std::uint64_t unk640;  // 640
    std::uint64_t unk648[1];  // 648
    std::uint64_t unk650;  // 650
    std::uint8_t unk658;  // 658
    std::uint64_t unk660[32];  // 660
};
static_assert(sizeof(Element13ced80) == 1888, "element size");

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner13ced80
{
public:
    // Appends a zeroed element and passes it to a callee when there is room, otherwise hands over to the growing function.
    void Function13ced80();  // compared: 0x13ced80

    Element13ced80* unk00;  // 00
    Element13ced80* last;   // 08
    Element13ced80* end;    // 10
};

void Callee13ceff0(Element13ced80* a_element);                    // callee at 0x13ceff0, not reconstructed here
void Callee13ce870(Owner13ced80* a_owner, Element13ced80* a_where);  // callee at 0x13ce870, not reconstructed here