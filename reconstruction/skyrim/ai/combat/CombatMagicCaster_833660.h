// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMagicCaster, CombatMagicCaster::inventoryItem, CombatMagicCaster::magicItem, CombatInventoryItemMagic, CombatInventoryItemMagic::currentAV, MagicItem::GetCostActorValue: CRASHLOGGER_PDB(59818@2026.10.24); the PDB types inventoryItem as NiPointer<CombatInventoryItemMagic>, read here as a plain pointer because the compared code takes no reference
// CombatInventoryItemMagic::CalculateScore, Clone, CheckBusy, CheckShouldEquip, GetResource, IsValid, CreateCaster, GetMagic, item, itemScore, itemSlot, minRange, maxRange, tacticalDuration, power, unk1C, MagicItem, a_controller: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatMagicCaster::Function833660, CombatMagicCaster::Function8339f0, BGSEquipSlot::Function1536e0, CombatInventoryItemSlot, CombatInventoryItemMagic::Slot11 to Slot14, GetCostValue, kNoActorValue, a_item: GUESS(low); Function1536e0 is the name of the merged unit skyrim_shared/forms/BGSEquipSlot_1536e0.h
// CombatObject, CombatInventoryItem, CombatController, CombatActorLock, Actor: from the merged headers CombatInventoryItem.h and CombatActorRef.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatActorRef.h"
#include "CombatInventoryItem.h"

// The value that stands for a magic item that costs nothing to cast.
constexpr std::int32_t kNoActorValue = -1;

class BGSEquipSlot
{
public:
    std::uint32_t Function1536e0() const;  // compared callee: 0x1536e0
};

class MagicItem
{
public:
    std::int32_t GetCostActorValue(std::int32_t castSrc);  // compared callee: 0x5d51c0
};

struct CombatInventoryItemSlot
{
    BGSEquipSlot* equipSlot;  // 00
    std::uint32_t slot;       // 08
};

class CombatInventoryItemMagic : public CombatInventoryItem
{
public:
    // CommonLibSSE-NG declares slots 0C to 14 on CombatInventoryItem; the shared header CombatInventoryItem.h stops at 0B.
    virtual float                CalculateScore(CombatController* a_controller);    // 0C
    virtual CombatInventoryItem* Clone();                                           // 0D
    virtual bool                 CheckBusy(CombatController* a_controller);         // 0E
    virtual bool                 CheckShouldEquip(CombatController* a_controller);  // 0F
    virtual bool                 GetResource(void* a_resource);                     // 10
    virtual void                 Slot11();                                          // 11
    virtual bool                 IsValid();                                         // 12
    virtual void                 Slot13();                                          // 13
    virtual void                 Slot14();                                          // 14
    virtual void*                CreateCaster() = 0;                                // 15
    virtual MagicItem*           GetMagic();                                        // 16

    // The actor value that casting the magic item from this slot uses up.
    std::int32_t GetCostValue()
    {
        const std::uint32_t source = itemSlot.equipSlot->Function1536e0();
        return GetMagic()->GetCostActorValue(source);
    }

    TESForm*                item;              // 10
    float                   itemScore;         // 18
    std::uint32_t           unk1C;             // 1C
    CombatInventoryItemSlot itemSlot;          // 20
    float                   minRange;          // 30
    float                   maxRange;          // 34
    float                   tacticalDuration;  // 38
    float                   power;             // 3C
    float                   currentAV;         // 40
};
static_assert(offsetof(CombatInventoryItemMagic, itemSlot) == 0x20, "CombatInventoryItemMagic::itemSlot offset");
static_assert(offsetof(CombatInventoryItemMagic, currentAV) == 0x40, "CombatInventoryItemMagic::currentAV offset");

class CombatMagicCaster : public CombatObject
{
public:
    static bool Function833660(CombatController* a_controller, CombatInventoryItemMagic* a_item);  // at 0x833660, not compared here
    bool        Function8339f0(CombatController* a_controller);                                    // compared: 0x8339f0

    CombatInventoryItemMagic* inventoryItem;  // 10
    MagicItem*                magicItem;      // 18
};
static_assert(offsetof(CombatMagicCaster, inventoryItem) == 0x10, "CombatMagicCaster::inventoryItem offset");
static_assert(offsetof(CombatMagicCaster, magicItem) == 0x18, "CombatMagicCaster::magicItem offset");
