// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x275530 TESObjectREFR_275530::StepState
// Adapted bodies: none.
#include "TESObjectREFR_275530.h"

// Move the state value toward one (increase) or zero (decrease) by a scaled step; report whether
// the end point is reached. A missing state counts as reached.
bool TESObjectREFR_275530::StepState(float delta, bool increase)
{
    if (RefState_275530* state = GetState_2e7560()) {
        if (increase) {
            if (state->value < 1.0f) {
                if (state->value < 0.0f) {
                    state->value = 0.0f;
                }
                float next = state->value + g_unk_207ae40 * delta / g_unk_207ae40;
                state->value = next < 1.0f ? next : 1.0f;
            }
            return state->value >= 1.0f;
        }
        if (state->value > 0.0f) {
            float next = state->value - g_unk_207ae40 * delta / g_unk_207ae40;
            state->value = next > 0.0f ? next : 0.0f;
        }
        return state->value <= 0.0f;
    }
    return true;
}
