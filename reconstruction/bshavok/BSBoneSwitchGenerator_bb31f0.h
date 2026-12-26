// Source exposure: mixed (sibling-build symbol names; CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSBoneSwitchGenerator_bb31f0: EXE_RTTI; BSBoneSwitchGenerator there, the address suffix is added here
// collectBindables: SYMBOLS(tesv-2013-map)
// children, unk48, a_collector: GUESS(low)
// BSBoneSwitchGenerator_bb31f0: STANDIN GUESS(low); partial view
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/hkbNode_adbb40.h"
#include "hkArray.h"

// The merged BSBoneSwitchGenerator_bb3590.h keeps the children as an array without an element type, and its node base
// has no function that collects bindables.
class BSBoneSwitchGenerator_bb31f0 : public hkbNode
{
public:
    // Hands this node and the bindables of its children to the collector.
    void collectBindables(hkbBindableCollector* a_collector);  // compared: 0xbb31f0

    std::uint8_t unk48[0x10];  // 48
    hkArray<hkbBindable*> children;  // 58
};
static_assert(offsetof(BSBoneSwitchGenerator_bb31f0, children) == 0x58, "BSBoneSwitchGenerator_bb31f0::children offset");
