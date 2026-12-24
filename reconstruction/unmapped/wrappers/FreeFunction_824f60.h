// Source exposure: mixed (the pinned image listing; through CombatEquipment_823250.h, community headers and CrashLogger PDB names)
// Code origin: original reconstruction from the pinned image listing; since then the slots are typed as the combat inventory's item arrays instead of a one-element stand-in
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function824f60, Host824f60, unk00, slots: GUESS(low) STANDIN
// CombatInventoryItem, CombatInventoryItem::CATEGORY, itemScore, NiPointer, BSTArray: from CombatEquipment_823250.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/combat/CombatEquipment_823250.h"

// One list of items for every category.
struct Host824f60
{
    std::uint64_t                            unk00;                                                                   // 00
    BSTArray<NiPointer<CombatInventoryItem>> slots[static_cast<std::size_t>(CombatInventoryItem::CATEGORY::kTotal)];  // 08
};
static_assert(offsetof(Host824f60, slots) == 0x08, "Host824f60::slots offset");
static_assert(sizeof(BSTArray<NiPointer<CombatInventoryItem>>) == 0x18, "slot size");

// Returns the score of the first item in the indexed slot, or 0.0f when the slot is empty.
float Function824f60(const Host824f60* a_host, std::int32_t a_index);  // compared: 0x824f60
