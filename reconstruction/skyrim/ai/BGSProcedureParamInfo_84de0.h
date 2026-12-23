// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kProcedureUseMagicParamTypes, BGSPackageDataTargetSelector: EXE_RTTI; the array is named as a template argument of the base class of BGSProcedureUseMagic
// locationName, spellName, targetName, holdWhenBlockedName, castTimeMinName, castTimeMaxName, cooldownTimeMinName, cooldownTimeMaxName, numToCastMinName, numToCastMaxName, dualCastName: GUESS(low); the texts are named after what they say
#pragma once

#include "BGSProcedureParamInfo.h"

class BGSPackageDataTargetSelector;

// The names of the inputs.
extern const char locationName[];
extern const char spellName[];
extern const char targetName[];
extern const char holdWhenBlockedName[];
extern const char castTimeMinName[];
extern const char castTimeMaxName[];
extern const char cooldownTimeMinName[];
extern const char cooldownTimeMaxName[];
extern const char numToCastMinName[];
extern const char numToCastMaxName[];
extern const char dualCastName[];

// The inputs of the UseMagic procedure, in order.
extern const BGSProcedureParamInfo kProcedureUseMagicParamTypes[];
