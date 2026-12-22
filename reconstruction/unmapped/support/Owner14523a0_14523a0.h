// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13ced80 (unmapped/support/Owner13ced80_13ced80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner14523a0, Owner14523a0::Function14523a0, Owner14523a0::unk00, Owner14523a0::last, Owner14523a0::end, Element14523a0, Callee1452b10, Callee1450ad0, a_owner, a_element, a_where: GUESS(low) STANDIN; the owner looks like a vector of large elements, neither class is identified, only what the code uses is declared
// Element14523a0::unkNN (unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unk188, unk190, unk198, unk1A0, unk1A8, unk1B0, unk1B8, unk1C0, unk1C8, unk1D0, unk1D8, unk1E0, unk1E8, unk2A8, unk2B0, unk2B8, unk2C0, unk2C8, unk2D0, unk2D8, unk2E0, unk5E0, unk5E8, unk5F0, unk5F8, unk600): GUESS(low); members typed from the stores of the setup callee, named by offset
// where: GUESS(low) STANDIN; placeholder names
// unk600: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// One element of the vector; only the members that the element's setup callee writes are typed, the gaps between them are untouched.
struct Element14523a0
{
    std::uint64_t unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint8_t unk28;  // 28
    std::uint64_t unk30[9];  // 30
    std::uint8_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    void* unkA0;  // A0
    void* unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint8_t unkC0;  // C0
    std::uint64_t unkC8[24];  // C8
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
    std::uint64_t unk1B8;  // 1B8
    void* unk1C0;  // 1C0
    void* unk1C8;  // 1C8
    std::uint64_t unk1D0;  // 1D0
    std::uint64_t unk1D8;  // 1D8
    std::uint8_t unk1E0;  // 1E0
    std::uint64_t unk1E8[24];  // 1E8
    std::uint64_t unk2A8;  // 2A8
    std::uint64_t unk2B0;  // 2B0
    std::uint64_t unk2B8;  // 2B8
    std::uint64_t unk2C0;  // 2C0
    std::uint64_t unk2C8;  // 2C8
    std::uint64_t unk2D0;  // 2D0
    std::uint64_t unk2D8;  // 2D8
    std::uint64_t unk2E0[96];  // 2E0
    std::uint64_t unk5E0;  // 5E0
    std::uint64_t unk5E8;  // 5E8
    std::uint64_t unk5F0;  // 5F0
    std::uint64_t unk5F8;  // 5F8
    std::uint64_t unk600[96];  // 600
};
static_assert(sizeof(Element14523a0) == 2304, "element size");

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner14523a0
{
public:
    // Appends a zeroed element and passes it to a callee when there is room, otherwise hands over to the growing function.
    void Function14523a0();  // compared: 0x14523a0

    Element14523a0* unk00;  // 00
    Element14523a0* last;   // 08
    Element14523a0* end;    // 10
};

void Callee1452b10(Element14523a0* a_element);                    // callee at 0x1452b10, not reconstructed here
void Callee1450ad0(Owner14523a0* a_owner, Element14523a0* a_where);  // callee at 0x1450ad0, not reconstructed here