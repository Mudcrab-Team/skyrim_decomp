// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; sibling source, momusdigital/fnv_decomp and momusdigital/f3_decomp, through the merged header).
// Code origin: written from the pinned image listing, after the merged deleting destructor of the same class, 0x254f10 (reconstruction/unmapped/support/TESRegionGrassObjectList_254f10.cpp).
// SPDX-License-Identifier: CC0-1.0
// TESRegionGrassObjectList, TESRegionGrassObjectList::~TESRegionGrassObjectList: CRASHLOGGER_PDB(59818@2026.10.24); declared in the merged header included here
// RegionObjectNode::PopFront: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted body, through reconstruction/unmapped/support/TESRegionGrassObjectList_254f10.h
// RegionObjectNode::PopFront: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); adapted body, through reconstruction/unmapped/support/TESRegionGrassObjectList_254f10.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
#pragma once

#include "unmapped/support/TESRegionGrassObjectList_254f10.h"

// 0x2545e0: the complete destructor; the merged unit of that header compares the deleting one.
class TESRegionGrassObjectList;
