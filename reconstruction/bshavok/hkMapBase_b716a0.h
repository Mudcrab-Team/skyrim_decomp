// Source exposure: mixed (sibling bodies from momusdigital/fnv_decomp@2b07cb3e and declarations, through the included header; the pinned image listing).
// Code origin: the map of the included header, for one kind of key.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PairFilterMap: GUESS(low)
#pragma once

#include "hkMapBase_b71400.h"

// Counts the uses of each pair of objects. The other functions of this map are in hkMapBase_b71400.cpp: a file that
// has insert as well would have it expanded in resizeTable, which the image does not.
using PairFilterMap = hkMapBase<PairFilterKey, std::uint64_t, PairFilterKeyOperations>;
