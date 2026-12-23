// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kProcedureShoutParamTypes, BGSPackageDataTargetSelector: EXE_RTTI; the array is named as a template argument of the base class of BGSProcedureShout
// locationName, shoutName, targetName, holdWhenBlockedName, justHeadtrackName: GUESS(low); the texts are named after what they say
#pragma once

#include "BGSProcedureParamInfo.h"

class BGSPackageDataTargetSelector;

// The names of the inputs.
extern const char locationName[];
extern const char shoutName[];
extern const char targetName[];
extern const char holdWhenBlockedName[];
extern const char justHeadtrackName[];

// The inputs of the Shout procedure, in order.
extern const BGSProcedureParamInfo kProcedureShoutParamTypes[];
