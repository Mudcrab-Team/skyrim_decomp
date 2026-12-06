// Source exposure: mixed (community headers, symbol tables, and the pinned image listing).
// Code origin: original C++20 implementation authored for this project; not derived from leaked source.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xf090f0 NiSkinPartition::~NiSkinPartition

#include "NiSkinPartition_f090f0.h"

// Releases the skin partition array and decrements the live NiRefObject counter.
NiSkinPartition::~NiSkinPartition()
{
    delete[] partitions;
}
