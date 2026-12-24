// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1396780 Function1396780
// Adapted bodies: none
// Function1396780, StateFlags_1396780, flag_48, flag_49: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct StateFlags_1396780
{
    std::uint8_t unk_00[0x48];
    volatile std::uint8_t flag_48; // volatile: state flag read without folding across checks
    volatile std::uint8_t flag_49; // volatile: state flag read without folding across checks
};

bool Function1396780(const StateFlags_1396780* a_state);
