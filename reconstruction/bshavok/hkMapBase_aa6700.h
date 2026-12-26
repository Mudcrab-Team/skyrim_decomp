// Source exposure: mixed (sibling bodies from momusdigital/fnv_decomp@2b07cb3e, in the included header; the pinned image listing and its reflection data; CrashLogger PDB names; a name also in the 2013 symbol map)
// Code origin: the map template of the included header, adapted there from the sibling decompilation; the .cpp instantiates three of its members.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMapBase, findKey, findOrInsertKey, insert: from bshavok/hkMapBase_b71400.h, labelled there
// AddressAddressMap: GUESS(low)
#pragma once

#include "hkMapBase_b71400.h"

// Leads from one address to another address or number.
using AddressAddressMap = hkMapBase<std::uint64_t, std::uint64_t, PointerKeyOperations>;
