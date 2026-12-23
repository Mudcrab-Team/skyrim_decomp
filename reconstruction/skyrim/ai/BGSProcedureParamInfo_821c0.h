// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kProcedureAcquireParamTypes: EXE_RTTI; the array is named as a template argument of the base class of BGSProcedureAcquire
// targetName, numToAcquireName, allowStealingName, allowPickpocketingName, allowKillingName: GUESS(low); the texts are named after what they say
#pragma once

#include "BGSProcedureParamInfo.h"

// The names of the inputs.
extern const char targetName[];
extern const char numToAcquireName[];
extern const char allowStealingName[];
extern const char allowPickpocketingName[];
extern const char allowKillingName[];

// The inputs of the Acquire procedure, in order.
extern const BGSProcedureParamInfo kProcedureAcquireParamTypes[];
