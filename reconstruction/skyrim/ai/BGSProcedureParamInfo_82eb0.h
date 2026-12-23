// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kProcedureFleeParamTypes, BGSPackageDataObjectList: EXE_RTTI; the array is named as a template argument of the base class of BGSProcedureFlee
// fleeFromName, fleeToName, useDynamicGoalInsteadName, goalRadiusName, avoidNodeRadiusName, fleeDistName, rideHorseIfPossibleName, forgetDeadThreatsName, quietName, countsAsIsFleeingName: GUESS(low); the texts are named after what they say
#pragma once

#include "BGSProcedureParamInfo.h"

class BGSPackageDataObjectList;

// The names of the inputs.
extern const char fleeFromName[];
extern const char fleeToName[];
extern const char useDynamicGoalInsteadName[];
extern const char goalRadiusName[];
extern const char avoidNodeRadiusName[];
extern const char fleeDistName[];
extern const char rideHorseIfPossibleName[];
extern const char forgetDeadThreatsName[];
extern const char quietName[];
extern const char countsAsIsFleeingName[];

// The inputs of the Flee procedure, in order.
extern const BGSProcedureParamInfo kProcedureFleeParamTypes[];
