// Source exposure: mixed (Skyrim LE symbol map; the pinned image listing; the sources of BSTSetBase_641700.h, named there).
// Code origin: written from the pinned image listing; one more instantiation of the set template of the accepted unit for 0x641700 (bscore/BSTSetBase_641700).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3e05c0 BSTSetBase_641700<std::uint32_t, BSTSetHashPolicy_3e05c0>::RemoveElement
// CI hash: 0x3e05c0 ?RemoveElement@?$BSTSetBase_641700@IUBSTSetHashPolicy_3e05c0@@@@QEAA_NAEBI@Z
// Adapted bodies: none
#include "BSTSetHashPolicy_3e05c0.h"

// Takes one key, probably a form id, out of the set; tells whether it was there.
template bool BSTSetBase_641700<std::uint32_t, BSTSetHashPolicy_3e05c0>::RemoveElement(const std::uint32_t&);
