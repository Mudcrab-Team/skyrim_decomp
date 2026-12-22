// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x13ced80 (unmapped/support/Owner13ced80_13ced80): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Inner1410540, Callee1410540, a_inner: GUESS(low) STANDIN; placeholder names, the part of the element that the callee at 0x1410540 sets up
// Inner1410540::unkNN (unk00, unk08, unk10, unk18, unk20, unk28, unk820, unk828, unk830, unk838, unk840, unk848, unk860, unk868, unk870, unk878, unk880, unk888, unk900, unk908, unk910, unk918, unk920): GUESS(low) STANDIN; members typed from the stores of the callee, named by offset
#pragma once

#include <cstdint>

// guess: the part of the element that the callee at 0x1410540 sets up, shared by both elements.
struct Inner1410540
{
    void* unk00;  // 00
    void* unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint8_t unk20;  // 20
    std::uint64_t unk28[255];  // 28
    void* unk820;  // 820
    void* unk828;  // 828
    std::uint64_t unk830;  // 830
    std::uint64_t unk838;  // 838
    std::uint8_t unk840;  // 840
    std::uint64_t unk848[3];  // 848
    void* unk860;  // 860
    void* unk868;  // 868
    std::uint64_t unk870;  // 870
    std::uint64_t unk878;  // 878
    std::uint8_t unk880;  // 880
    std::uint64_t unk888[15];  // 888
    void* unk900;  // 900
    void* unk908;  // 908
    std::uint64_t unk910;  // 910
    std::uint64_t unk918;  // 918
    std::uint8_t unk920;  // 920
};
static_assert(sizeof(Inner1410540) == 0x928, "inner size");

void Callee1410540(Inner1410540* a_inner);  // callee at 0x1410540, not reconstructed here
