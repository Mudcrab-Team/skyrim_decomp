// Source exposure: mixed (community PDB declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// GamePlayFormulas, GamePlayFormulas::SwimBreathDamage: CRASHLOGGER_PDB(59818@2026.10.24)
// g_swimBreathMult20a8c18, breathCount: GUESS(low)
#pragma once

#include <cstdint>

extern float g_swimBreathMult20a8c18;

class GamePlayFormulas
{
public:
    static float SwimBreathDamage(std::int32_t breathCount);
};
