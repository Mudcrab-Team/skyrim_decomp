// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x1181ce0 (bsscaleform/BSScaleformMovieLoadTask_1181ce0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// BSScaleformMovieLoadTask_df9610, BSScaleformMovieLoadTask_df9610::GetField48: GUESS(low) STANDIN
// BSScaleformMovieLoadTask_df9610::unk00: GUESS(low)
// Value32_df9610, Value32_df9610::raw: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

struct Value32_df9610
{
    // Constructs a 32-bit value wrapper from its raw bits.
    explicit Value32_df9610(std::uint32_t value) : raw(value) {}

    std::uint32_t raw;  // 00
};

static_assert(sizeof(Value32_df9610) == 0x4, "Value32_df9610 size");

class BSScaleformMovieLoadTask_df9610
{
public:
    Value32_df9610 GetField48() const;

    std::uint8_t    unk00[72];  // 00
    Value32_df9610 field48;      // 48
};

static_assert(offsetof(BSScaleformMovieLoadTask_df9610, field48) == 0x48, "field48 offset");
