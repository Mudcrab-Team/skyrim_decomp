// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kProcedureFindParamTypes, BGSPackageDataTargetSelector, BGSPackageDataObjectList: EXE_RTTI; the array is named as a template argument of the base class of BGSProcedureFind
// searchLocationName, targetSelectorName, objectListName, searchOwnInventoryName, randomizeListName: GUESS(low); the texts are named after what they say
#pragma once

#include "BGSProcedureParamInfo.h"

class BGSPackageDataTargetSelector;
class BGSPackageDataObjectList;

// The names of the inputs.
extern const char searchLocationName[];
extern const char targetSelectorName[];
extern const char objectListName[];
extern const char searchOwnInventoryName[];
extern const char randomizeListName[];

// The inputs of the Find procedure, in order.
extern const BGSProcedureParamInfo kProcedureFindParamTypes[];
