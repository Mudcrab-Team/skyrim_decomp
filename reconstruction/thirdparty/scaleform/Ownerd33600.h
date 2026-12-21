// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xd360f0 (thirdparty/scaleform/GFxASCharacter_d360f0): source copied, names replaced by placeholders, and the values that differ set to this function's; parts it does not use are left out.
// Functiond33600, Ownerd33600: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include "GFxASCharacter_d360f0.h"

class Ownerd33600
{
public:
    std::uint8_t Functiond33600() const;  // 0xd360f0

    // Members below are laid out only as far as this function needs.
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    std::uint64_t unk70;
    std::uint64_t unk78;
    std::uint64_t unk80;
    std::uint64_t unk88;
    std::uint64_t unk90;
    std::uint64_t unk98;
    std::uint64_t unkA0;
    std::uint64_t unkA8;
    std::uint64_t unkB0;
    std::uint64_t unkB8;
    std::uint64_t unkC0;
    std::uint64_t unkC8;
    std::uint64_t unkD0;
    std::uint64_t unkD8;
    std::uint64_t unkE0;
    std::uint32_t flags;  // 0xE8
};
static_assert(offsetof(Ownerd33600, flags) == 0xE8, "flags offset");
