// Source exposure: mixed (2013 map names; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: the table is adapted from the Fallout 4 decompilation, its rows read from the pinned image listing; the type checks come from the merged skyrim/ai/NullPathBuilderTracker_45ee70.h
// SPDX-License-Identifier: CC0-1.0
// 0x83b80 kProcedureLockParamTypes (its initialiser at program start)
// CI hash: 0x83b80 ??__EkProcedureLockParamTypes@@YAXXZ
// Adapted bodies: the initialiser of kProcedureLockParamTypes from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142a50000_d_o2.cpp:821 (CC0-1.0)
// kProcedureLockParamTypes, kProcedureUnlockParamTypes: SYMBOLS(tesv-2013-map)
// kLocationName_181cae8, kWarnBeforeLockingName_18cd8d0: GUESS(low)
#include "BGSProcedureParamInfo_83b80.h"

// The parameters' display names.
extern const char kLocationName_181cae8[];
extern const char kWarnBeforeLockingName_18cd8d0[];

// The parameters the lock procedure takes.
const BGSProcedureParamInfo kProcedureLockParamTypes[2] = {
    {kLocationName_181cae8, GetSharedInstance<BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>>(), true},
    {kWarnBeforeLockingName_18cd8d0, GetSharedInstance<BGSPackageDataTypeCheck<BGSPackageDataBool, BGSPackageDataBool>>(), false},
};

// The parameters the unlock procedure takes; it stands here because the program sets it up right after the lock table.
const BGSProcedureParamInfo kProcedureUnlockParamTypes[1] = {
    {kLocationName_181cae8, GetSharedInstance<BGSPackageDataTypeCheck<IPackageDataAIWorldLocationHandle, BGSPackageDataLocation>>(), true},
};
