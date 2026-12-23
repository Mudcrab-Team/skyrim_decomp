// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kProcedureWanderParamTypes: EXE_RTTI; the array is named as a template argument of the base class of BGSProcedureWander
// locationName, preferredPathOnlyName, rideHorseIfPossibleName, minimumDistanceName: GUESS(low); the texts are named after what they say
#pragma once

#include "BGSProcedureParamInfo.h"

// The names of the inputs.
extern const char locationName[];
extern const char preferredPathOnlyName[];
extern const char rideHorseIfPossibleName[];
extern const char minimumDistanceName[];

// The inputs of the Wander procedure, in order.
extern const BGSProcedureParamInfo kProcedureWanderParamTypes[];
