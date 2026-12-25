// Source exposure: mixed (sibling decompilation code; CrashLogger PDB names; the pinned image listing; community declarations; through NiPointer.h and CombatBehaviorThread.h, community declarations, CrashLogger PDB names and sibling decompilation code).
// Code origin: the classes are adapted from the Fallout 4 decompilation, with the layout and callees of the pinned image listing; names as labelled below.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141100000_5_o2.cpp:1553
// CombatBehaviorEquipContext, CombatBehaviorEquipContext::CombatBehaviorEquipContext, CombatEquipment::GetItem: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatBehaviorEquipContext::slot, CombatBehaviorEquipContext::item, CombatBehaviorEquipContext::equipped: GUESS(low); uiSlot, spItem and bEquipped in the Fallout 4 decompilation
// CombatController::inventory, CombatBehaviorController::combatController: COMMUNITY(powerof3/CommonLibSSE@654e55f7979c1733033d5dbef176e43827bac944, GPL-3.0)
// CombatInventoryItem, CombatEquipment, CombatInventory, CombatController, CombatBehaviorController: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only what the compared code uses is declared
// CombatInventory::currentEquipment, CombatController::unk00, CombatInventory::unk000, CombatBehaviorController::unk00: GUESS(low)
#pragma once

#include "../../../gamebryo/nimain/NiPointer.h"
#include "CombatBehaviorThread.h"

#include <cstddef>
#include <cstdint>

class CombatInventoryItem : public NiRefObject
{
};

// A set of items that are equipped together.
class CombatEquipment
{
public:
    CombatInventoryItem* GetItem(std::uint32_t a_slotMask) const;  // callee at 0x823510
};

class CombatInventory
{
public:
    std::uint8_t    unk000[0x148];     // 000
    CombatEquipment currentEquipment;  // 148
};
static_assert(offsetof(CombatInventory, currentEquipment) == 0x148, "CombatInventory::currentEquipment offset");

class CombatController
{
public:
    std::uint8_t     unk00[0x10];  // 00
    CombatInventory* inventory;    // 10
};
static_assert(offsetof(CombatController, inventory) == 0x10, "CombatController::inventory offset");

class CombatBehaviorController
{
public:
    std::uint8_t      unk00[0x20];       // 00
    CombatController* combatController;  // 20
};
static_assert(offsetof(CombatBehaviorController, combatController) == 0x20, "CombatBehaviorController::combatController offset");

// What the equip behaviors share: the hand slot they work on and the item it held when they started.
class CombatBehaviorEquipContext
{
public:
    explicit CombatBehaviorEquipContext(std::uint32_t a_slot);  // compared: 0x88cc40

    std::uint32_t                  slot;      // 00
    NiPointer<CombatInventoryItem> item;      // 08
    bool                           equipped;  // 10
};
static_assert(offsetof(CombatBehaviorEquipContext, item) == 0x08, "CombatBehaviorEquipContext::item offset");
static_assert(sizeof(CombatBehaviorEquipContext) == 0x18, "CombatBehaviorEquipContext size");
