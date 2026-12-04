// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// CombatUtilities, ComputeProjectileArcAngle: CRASHLOGGER_PDB(59818@2026.10.24)
// gArcNoSolution, gArcScale: GUESS(low); constants read from the image
#pragma once

#include <cmath>

extern float gArcScale;
extern float gArcNoSolution;

class CombatUtilities
{
public:
    static float ComputeProjectileArcAngle(float a_gravity, float a_height, float a_range, float a_speed, bool a_highArc);  // compared: 0x867700
};
