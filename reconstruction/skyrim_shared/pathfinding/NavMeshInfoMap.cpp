// Source exposure: mixed (community headers and pinned-image analysis).
// Code origin: original reconstruction; adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4c78b0 NavMeshInfoMap::~NavMeshInfoMap
// 0x4c4050 NavMeshInfoMap::SetAltered
#include "NavMeshInfoMap.h"
NavMeshInfoMap::NavMeshInfoMap() {}
NavMeshInfoMap::~NavMeshInfoMap() { ClearNavMap(this); }


