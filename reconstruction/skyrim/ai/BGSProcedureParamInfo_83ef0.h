// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kProcedurePatrolParamTypes: EXE_RTTI; the array is named as a template argument of the base class of BGSProcedurePatrol
// pathStartName, pointRadiusName, repeatableName, startAtNearestPointName, rideHorseIfPossibleName, staticPathingName: GUESS(low); the texts are named after what they say
#pragma once

#include "BGSProcedureParamInfo.h"

// The names of the inputs.
extern const char pathStartName[];
extern const char pointRadiusName[];
extern const char repeatableName[];
extern const char startAtNearestPointName[];
extern const char rideHorseIfPossibleName[];
extern const char staticPathingName[];

// The inputs of the Patrol procedure, in order.
extern const BGSProcedureParamInfo kProcedurePatrolParamTypes[];
