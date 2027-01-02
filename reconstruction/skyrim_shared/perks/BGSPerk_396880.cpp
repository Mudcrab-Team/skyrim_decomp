// Source exposure: mixed (community declarations; the public Fallout: New Vegas sibling decompilation; merged units of this project; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the sibling body cited below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsperk.cpp:999
// BGSPerk::~BGSPerk: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// 0x396880 BGSPerk::~BGSPerk
// Adapted bodies: BGSPerk::~BGSPerk (CC0-1.0)
#include "BGSPerk_396880.h"

// The perk owns its entries and its conditions.
BGSPerk::~BGSPerk()
{
    ClearData();
}
