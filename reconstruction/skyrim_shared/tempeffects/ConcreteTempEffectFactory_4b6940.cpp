// Source exposure: mixed (community headers; the executable's run-time type information; sibling names through included merged headers; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4b6940 ConcreteTempEffectFactory<BSTerrainEffect, 0>::Create
// CI hash: 0x4b6940 ?Create@?$ConcreteTempEffectFactory@VBSTerrainEffect@@$0A@@@UEAAPEAVBSTempEffect@@XZ
// Adapted bodies: none
#include "ConcreteTempEffectFactory_4b6940.h"

// Creates a terrain effect on the game's heap; gives null when the heap has no room.
template BSTempEffect* ConcreteTempEffectFactory<BSTerrainEffect, 0>::Create();
