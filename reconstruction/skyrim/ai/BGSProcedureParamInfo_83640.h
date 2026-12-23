// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kProcedureGuardParamTypes, BGSPackageDataTargetSelector: EXE_RTTI; the array is named as a template argument of the base class of BGSProcedureGuard
// restrictedAreaName, suspiciousOfName, warnOnlyRadiusName, immediateAttackRadiusName: GUESS(low); the texts are named after what they say
#pragma once

#include "BGSProcedureParamInfo.h"

class BGSPackageDataTargetSelector;

// The names of the inputs.
extern const char restrictedAreaName[];
extern const char suspiciousOfName[];
extern const char warnOnlyRadiusName[];
extern const char immediateAttackRadiusName[];

// The inputs of the Guard procedure, in order.
extern const BGSProcedureParamInfo kProcedureGuardParamTypes[];
