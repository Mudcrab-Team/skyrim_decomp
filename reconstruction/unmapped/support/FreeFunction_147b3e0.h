// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x147b3e0 Function147b3e0
// Adapted bodies: none
// Function147b3e0, Inner_147b3e0, Outer_147b3e0, flag_1d0, flag_1d2, inner_00: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Inner_147b3e0
{
    std::uint8_t unk_00[0x1d0];
    volatile std::uint8_t flag_1d0; // volatile: state flag read without folding across checks
    std::uint8_t unk_1d1;
    volatile std::uint8_t flag_1d2; // volatile: state flag read without folding across checks
};

struct Outer_147b3e0
{
    Inner_147b3e0* inner_00;
};

bool Function147b3e0(Outer_147b3e0* const* a_handle);
