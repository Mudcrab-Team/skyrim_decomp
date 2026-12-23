// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureParamInfo: EXE_RTTI
// name, typeCheck, unk10: GUESS(low)
#pragma once

#include "NullPathBuilderTracker_45ee70.h"

// One input that a package procedure takes from its package.
struct BGSProcedureParamInfo
{
    const char*                  name;       // 00
    const IPackageDataTypeCheck* typeCheck;  // 08, tells which package data fit the input
    bool                         unk10;      // 10, may tell whether the input is required
};
