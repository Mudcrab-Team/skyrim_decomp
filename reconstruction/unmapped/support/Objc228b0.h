// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: CC0-1.0
// Objc228b0, Functionc228b0, Commandc228b0, Fill, number, head, kind, option, unk00, unk04, unk06, unk08, unk10, unk18, unk70, unk78, unk88, unk8C, kKind, kStep, a_cursor, a_subject, a_option, a_unk04, a_unk06, a_unk08, a_unk10: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

// One entry of the buffer; its first four bytes are kept as a number and as a kind with an option.
struct Commandc228b0
{
    static constexpr std::uint8_t kKind = 1;
    static constexpr float kStep = 1.1920929e-7f;

    struct Head
    {
        std::uint8_t kind;  // 00
        std::uint8_t option;  // 01
    };

    void Fill(std::uint8_t a_option, void* a_unk08, void* a_unk10, std::int32_t a_unk04, std::int32_t a_unk06)
    {
        number += kStep;
        head.kind = kKind;
        head.option = a_option;
        unk04 = static_cast<std::uint16_t>(a_unk04);
        unk06 = static_cast<std::uint16_t>(a_unk06);
        unk08 = a_unk08;
        unk10 = a_unk10;
    }

    union
    {
        float number;  // 00
        Head head;  // 00
    };
    std::uint16_t unk04;  // 04
    std::uint16_t unk06;  // 06
    void* unk08;  // 08
    void* unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Commandc228b0) == 0x20, "Commandc228b0 size");

// A partial view of the class that owns the function.
class Objc228b0
{
public:
    // Writes one entry about a_subject at the cursor and moves the cursor behind it.
    void Functionc228b0(Commandc228b0*& a_cursor, void* a_subject, std::uint8_t a_option) const;  // compared: 0xc228b0

    std::uint8_t unk00[0x70];  // 00
    void* unk70;  // 70
    std::uint8_t unk78[0x10];  // 78
    std::int32_t unk88;  // 88
    std::int32_t unk8C;  // 8C
};
static_assert(offsetof(Objc228b0, unk70) == 0x70, "Objc228b0::unk70 offset");
static_assert(offsetof(Objc228b0, unk88) == 0x88, "Objc228b0::unk88 offset");
