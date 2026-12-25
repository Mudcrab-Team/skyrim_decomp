// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESObjectREFR_275530, RefState_275530, StepState, GetState_2e7560, value, delta, increase, state, next, unk00, g_unk_207ae40: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct RefState_275530
{
    std::uint8_t unk00[0x8];
    float        value;  // 08
};

extern float g_unk_207ae40;

struct TESObjectREFR_275530
{
    RefState_275530* GetState_2e7560();
    bool             StepState(float delta, bool increase);
};
