// Source exposure: mixed (community PDB declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// GamePlayFormulas, GamePlayFormulas::SwimBreathDamage: CRASHLOGGER_PDB(59818@2026.10.24)
// g_swimBreathMult20a8c18, breathCount: GUESS(low)
// 0x421420 GamePlayFormulas::SwimBreathDamage
// Adapted bodies: none
#include "GamePlayFormulas_421420.h"

// Computes swim breath damage from breathCount scaled by g_swimBreathMult20a8c18.
float GamePlayFormulas::SwimBreathDamage(std::int32_t breathCount)
{
    return static_cast<float>(breathCount) * g_swimBreathMult20a8c18;
}
