// Source exposure: mixed (the pinned image listing; through CombatEquipment_823250.h, community headers and CrashLogger PDB names)
// Code origin: original reconstruction from the pinned image listing; since then the slots are typed as the combat inventory's item arrays instead of a one-element stand-in
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x824f60 Function824f60
// CI hash: 0x824f60 ?Function824f60@@YAMPEBUHost824f60@@H@Z
// Adapted bodies: none
#include "FreeFunction_824f60.h"

// Returns the score of the first item in the indexed slot, or 0.0f when the slot is empty.
float Function824f60(const Host824f60* a_host, std::int32_t a_index)
{
    const auto& items = a_host->slots[a_index];
    if (items.size != 0) {
        return items.begin()->get()->itemScore;
    }
    return 0.0f;
}
