// Source exposure: mixed (sibling bodies from momusdigital/fnv_decomp@2b07cb3e, in the included header; the pinned image listing; CrashLogger PDB names; a name also in the 2013 symbol map)
// Code origin: the map template of the included header, adapted there from the sibling decompilation; the .cpp instantiates one of its members.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMapBase, insert, TempTraceTotals: from bshavok/hkMapBase_b71400.h, labelled there
// TempTraceTotalsMap: GUESS(low)
#pragma once

#include "hkMapBase_b71400.h"

// The totals of each call stack, by its number.
using TempTraceTotalsMap = hkMapBase<std::uint32_t, TempTraceTotals, IntegerKeyOperations>;
