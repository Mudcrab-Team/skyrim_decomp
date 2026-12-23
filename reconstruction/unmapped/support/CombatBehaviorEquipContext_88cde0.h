// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: CombatBehaviorEquipContext_88cde0::Function88cde0.
// CanEquip, CombatBehaviorOwner_88cde0, slot, item, behavior: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// CombatBehaviorEquipContext_88cde0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of CombatBehaviorEquipContext (skyrim/ai/combat/CombatBehaviorSavedData.h): what the code uses, at the places it uses
// CombatInventory_88cde0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of CombatInventory (skyrim_shared/actors/Character_8f2120.h): what the code uses, at the places it uses
// CombatController_88cde0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of CombatController (bsscript/GameFunctions_351050.h): what the code uses, at the places it uses
// CombatBehaviorThread_88cde0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of CombatBehaviorThread (skyrim/ai/combat/CombatBehaviorThread.h): what the code uses, at the places it uses
// CombatInventoryItem_88cde0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of CombatInventoryItem (skyrim/ai/combat/CombatInventoryItem.h): what the code uses, at the places it uses
// g_pointer_tls_0x6a0, unk00, unk04, CombatBehaviorEquipContext_88cde0::Function88cde0: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
// inventory, controller: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) OBSERVED; placed as read from the pinned image, where it differs from the sibling
#pragma once

#include <cstdint>

struct CombatInventoryItem_88cde0;

// Partial view of CombatInventory.
struct CombatInventory_88cde0
{
    bool CanEquip(std::uint32_t slot, CombatInventoryItem_88cde0* item);  // callee at 0x824480
};

// Partial view of CombatController: inventory; the unknown members only keep the places.
struct CombatController_88cde0
{
    std::uint64_t           unk00[2];   // 00
    CombatInventory_88cde0* inventory;  // 10
};

// What the code uses of CombatBehaviorOwner: controller; the unknown members only keep the places.
struct CombatBehaviorOwner_88cde0
{
    std::uint64_t            unk00[4];    // 00
    CombatController_88cde0* controller;  // 20
};

// Partial view of CombatBehaviorThread: behavior; the unknown members only keep the places.
struct CombatBehaviorThread_88cde0
{
    std::uint64_t               unk00[43];  // 00
    CombatBehaviorOwner_88cde0* behavior;   // 158
};

// Partial view of CombatBehaviorEquipContext: slot and item.
struct CombatBehaviorEquipContext_88cde0
{
    bool Function88cde0() const;

    std::uint32_t               slot;   // 00
    std::uint32_t               unk04;  // 04
    CombatInventoryItem_88cde0* item;   // 08
};

extern __declspec(thread) CombatBehaviorThread_88cde0* g_pointer_tls_0x6a0;  // one for each thread
