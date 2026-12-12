// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Character, Character::Function8f2280, Character::Call8f1ad0, gRangeLow20a26b0, gRangeMid20a26c8, gRangeHigh20a26e0: GUESS(low); placeholder names, the globals are named for their image addresses
// Character::GetDefensiveMult, Character::Interpolate: CRASHLOGGER_PDB(59818@2026.10.24); callees at RVA 0x8f1b50 and 0x8f1bd0
#pragma once

extern const float gRangeLow20a26b0;
extern const float gRangeMid20a26c8;
extern const float gRangeHigh20a26e0;

class Character
{
public:
    float GetDefensiveMult();
    float Call8f1ad0();
    static float Interpolate(float a_t, float a_low, float a_mid, float a_high);

    float Function8f2280();  // compared: 0x8f2280
};
