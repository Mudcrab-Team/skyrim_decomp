// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0xae5e80 (unmapped/support/Objae5e80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Obj10d24c0, Function10d24c0, Built10d24c0, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Built10d24c0
{
public:
    explicit Built10d24c0(std::int32_t a_flag);  // declared only; the function's one callee
    std::uint64_t unk00;          // 00
    std::uint64_t unk08[0x20];  // 08
};

static_assert(sizeof(Built10d24c0) == 0x108, "Built10d24c0 size");

class Obj10d24c0
{
public:
    static std::uint64_t Function10d24c0();
};
