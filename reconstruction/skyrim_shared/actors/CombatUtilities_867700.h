// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatUtilities, CombatUtilities::ComputeProjectileArcAngle: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

class CombatUtilities {
public:
    static float ComputeProjectileArcAngle(float a_deltaXY, float a_deltaZ, float a_speed, float a_gravity, bool a_highArc);
};
