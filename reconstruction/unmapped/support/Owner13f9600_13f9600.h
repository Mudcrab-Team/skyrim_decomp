// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13ced80 (unmapped/support/Owner13ced80_13ced80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner13f9600, Owner13f9600::Function13f9600, Owner13f9600::unk00, Owner13f9600::last, Owner13f9600::end, Element13f9600, Callee134ddb0, Callee13f6940, a_owner, a_element, a_where: GUESS(low) STANDIN; the owner looks like a vector of large elements, neither class is identified, only what the code uses is declared
// Element13f9600::unkNN (unk00, unk08, unk10, unk18, unk20, unk28, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unk4D8, unk4E0, unk4E8, unk4F0, unk4F8, unk500, unk560, unk568, unk570, unk578, unk580, unk588, unk590, unk598, unk5A0): GUESS(low); members typed from the stores of the setup callee, named by offset
// where: GUESS(low) STANDIN; placeholder names
// unk5A0: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

// One element of the vector; only the members that the element's setup callee writes are typed, the gaps between them are untouched.
struct Element13f9600
{
    void* unk00;  // 00
    void* unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint8_t unk20;  // 20
    std::uint64_t unk28[4];  // 28
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    void* unk58;  // 58
    void* unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint8_t unk78;  // 78
    std::uint64_t unk80[7];  // 80
    void* unkB8;  // B8
    void* unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint8_t unkD8;  // D8
    std::uint64_t unkE0[127];  // E0
    void* unk4D8;  // 4D8
    void* unk4E0;  // 4E0
    std::uint64_t unk4E8;  // 4E8
    std::uint64_t unk4F0;  // 4F0
    std::uint8_t unk4F8;  // 4F8
    std::uint64_t unk500[12];  // 500
    void* unk560;  // 560
    void* unk568;  // 568
    std::uint64_t unk570;  // 570
    std::uint64_t unk578;  // 578
    std::uint8_t unk580;  // 580
    std::uint64_t unk588[1];  // 588
    std::uint64_t unk590;  // 590
    std::uint64_t unk598;  // 598
    std::uint8_t unk5A0;  // 5A0
};
static_assert(sizeof(Element13f9600) == 1448, "element size");

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner13f9600
{
public:
    // Appends a zeroed element and passes it to a callee when there is room, otherwise hands over to the growing function.
    void Function13f9600();  // compared: 0x13f9600

    Element13f9600* unk00;  // 00
    Element13f9600* last;   // 08
    Element13f9600* end;    // 10
};

void Callee134ddb0(Element13f9600* a_element);                    // callee at 0x134ddb0, not reconstructed here
void Callee13f6940(Owner13f9600* a_owner, Element13f9600* a_where);  // callee at 0x13f6940, not reconstructed here