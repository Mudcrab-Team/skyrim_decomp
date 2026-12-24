// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x12fce70 Function12fce70
// Adapted bodies: none
// Function12fce70, GlobalState_12fce70, flag_1a52, flag_1a54, g_state_3356608: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct GlobalState_12fce70
{
    std::uint8_t unk_00[0x1a52];
    volatile std::uint8_t flag_1a52; // volatile: state flag read without folding across checks
    std::uint8_t unk_1a53;
    volatile std::uint8_t flag_1a54; // volatile: state flag read without folding across checks
};

extern GlobalState_12fce70* g_state_3356608;

bool Function12fce70();
