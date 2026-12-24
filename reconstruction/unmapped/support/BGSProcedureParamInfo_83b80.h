// Source exposure: mixed (2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: the table is adapted from the Fallout 4 decompilation, its rows read from the pinned image listing; the type checks come from the merged skyrim/ai/NullPathBuilderTracker_45ee70.h
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142a50000_d_o2.cpp:821
// Adapted bodies: the initialiser of kProcedureLockParamTypes from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142a50000_d_o2.cpp:821 (CC0-1.0)
// BGSProcedureParamInfo, kProcedureLockParamTypes, kProcedureUnlockParamTypes: SYMBOLS(tesv-2013-map)
#pragma once

#include "BGSProcedureParamInfo_826c0.h"

struct BGSProcedureParamInfo;

// The parameters the lock procedure takes.
extern const BGSProcedureParamInfo kProcedureLockParamTypes[2];

// The parameters the unlock procedure takes.
extern const BGSProcedureParamInfo kProcedureUnlockParamTypes[1];
