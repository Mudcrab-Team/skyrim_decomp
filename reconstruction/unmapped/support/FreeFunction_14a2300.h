// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x14a2360 (unmapped/support/FreeFunction_14a2360): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Entry14a2300, Function14a2300: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#pragma pack(push, 4)
struct Entry14a2300
{
    std::uint32_t unk00;        // 00
    union
    {
        void* unk04;            // 04
        std::uint32_t unk04lo;  // 04
    };
};
#pragma pack(pop)

Entry14a2300* Function14a2300(Entry14a2300* a_entry, std::uint32_t a_value);
