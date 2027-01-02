// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; merged units of this project, two of them with sibling source).
// Code origin: original reconstruction from the pinned image listing; InventoryChanges::FindEntry and BSSimpleList::AddHead are adapted as named below, and the heap, the memory context and the smart pointer come from the included shared headers.
// InventoryChanges::FindEntry: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the body of the merged skyrim_shared/inventory/InventoryEntryData_229a20.h and InventoryChanges_2398b0.h, which name the sibling file src/fallout_shared/inventorychanges.cpp:18499; BSSimpleList::AddHead: the same label, after the merged leaves/SimpleListDeletingDtor.h
// TESBoundObject, TESObjectWEAP, TESNPC, TESAmmo, AMMO_DATA, BGSProjectile, ContainerObject, TESContainer, TESObjectREFR, ExtraDataList, BSSimpleList, InventoryEntryData, InventoryChanges, TESObjectREFR::GetContainer, GetItemCount, HasItem, GetReferenceHandle, IsBolt, IsBow, IsCrossbow, kBow, kCrossbow, animationType, object, extraLists, countDelta, entryList, owner, count, obj, containerObjects, numContainerObjects, data, projectile, flags, damage, kNonBolt, item, next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24); partial views
// Function2355e0, GetRating_3aff20, CanShoot, InventoryChanges::GetContainer, HasLeveledItem, kInventoryContext, unk*, a_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <limits>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../../skyrim_shared/forms/TESForm.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSProjectile;

// The memory context that inventory data is made under.
constexpr std::uint32_t kInventoryContext = 0x62;

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];  // 20
};

// The base form of a character.
class TESNPC : public TESBoundObject
{
};

struct AMMO_DATA
{
    // bit of the flags
    enum : std::uint8_t
    {
        kNonBolt = 2
    };

    BGSProjectile* projectile;  // 00
    std::uint8_t   flags;       // 08
    std::uint8_t   unk09[3];    // 09
    float          damage;      // 0C
};
static_assert(sizeof(AMMO_DATA) == 0x10, "AMMO_DATA size");

class TESAmmo : public TESBoundObject
{
public:
    bool IsBolt() const { return (~(data.flags >> AMMO_DATA::kNonBolt) & 1) != 0; }

    std::uint8_t unk30[0xE0];  // 030
    AMMO_DATA    data;         // 110
};
static_assert(offsetof(TESAmmo, data) == 0x110, "TESAmmo::data offset");

class TESObjectWEAP : public TESBoundObject
{
public:
    enum : std::int8_t
    {
        kBow = 7,
        kCrossbow = 9
    };

    bool IsBow() const { return animationType == kBow; }
    bool IsCrossbow() const { return animationType == kCrossbow; }

    // Tells whether the weapon shoots this ammunition: a crossbow takes bolts and a bow takes everything else.
    bool CanShoot(const TESAmmo* a_ammo) const
    {
        return (a_ammo->IsBolt() && IsCrossbow()) || (!a_ammo->IsBolt() && IsBow());
    }

    std::uint8_t unk30[0x16D];   // 030
    std::int8_t  animationType;  // 19D
};
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "TESObjectWEAP::animationType offset");

struct ContainerObject
{
    std::int32_t    count;  // 00
    TESBoundObject* obj;    // 08
};

class TESContainer
{
public:
    std::int32_t GetItemCount(const TESBoundObject* a_object) const;  // callee at 0x1e0b10
    bool         HasItem(const TESBoundObject* a_object) const;       // callee at 0x1e0a10

    void*             unk00;                // 00
    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    TESContainer* GetContainer() const;  // callee at 0x2e8660
};

class ExtraDataList
{
public:
    bool                           HasLeveledItem();            // callee at 0x164840
    BSPointerHandle<TESObjectREFR> GetReferenceHandle() const;  // callee at 0x164c80
};

// A singly linked list whose first node is the list itself.
template <class T>
class BSSimpleList
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSSimpleList() : item(), next(nullptr) {}
    explicit BSSimpleList(const T& a_item) : item(a_item), next(nullptr) {}

    // Puts an item in front; the one that was there moves to a node of its own.
    void AddHead(const T& a_item)
    {
        if (a_item) {
            if (item) {
                BSSimpleList* const node = new BSSimpleList(item);
                node->next = next;
                next = node;
                item = a_item;
            } else {
                item = a_item;
            }
        }
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

// One object of an inventory and what changed about it.
class InventoryEntryData
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    InventoryEntryData() : object(nullptr), extraLists(nullptr), countDelta(0) {}

    // Tells whether one of the stacks came from a leveled list.
    bool HasLeveledItem() const
    {
        bool found = false;
        for (const BSSimpleList<ExtraDataList*>* node = extraLists; !found && node && node->item; node = node->next) {
            found = node->item->HasLeveledItem();
        }
        return found;
    }

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

// What an inventory has more or less than the container it started from.
class InventoryChanges
{
public:
    // The container of the owner, or null without an owner.
    TESContainer* GetContainer() const { return owner ? owner->GetContainer() : nullptr; }

    // The entry of an object, or null. With a form ID, one of its stacks must also belong to the reference that has it.
    // This function passes no form ID.
    InventoryEntryData* FindEntry(const TESBoundObject* a_object, std::uint32_t a_refFormID) const
    {
        const BSSimpleList<InventoryEntryData*>* node = entryList;
        bool searching = true;
        while (node && searching) {
            const InventoryEntryData* const entry = node->item;
            if (entry && entry->object == a_object) {
                searching = false;
            } else {
                node = node->next;
            }
        }
        InventoryEntryData* const entry = node ? node->item : nullptr;
        if (!entry || a_refFormID == 0) {
            return entry;
        }

        for (const BSSimpleList<ExtraDataList*>* extraNode = entry->extraLists; extraNode; extraNode = extraNode->next) {
            const ExtraDataList* const extra = extraNode->item;
            if (extra && extra->GetReferenceHandle().handle != 0) {
                const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> ref(extra->GetReferenceHandle());
                if (ref && ref->formID == a_refFormID) {
                    return entry;
                }
            }
        }
        return nullptr;
    }

    BSSimpleList<InventoryEntryData*>* entryList;  // 00
    TESObjectREFR*                     owner;      // 08
};

// How good an item is in the hands of a character.
float GetRating_3aff20(TESNPC* a_npc, TESBoundObject* a_item);  // callee at 0x3aff20

// Makes an entry for the best ammunition in an inventory that a weapon can shoot; null without a weapon or such ammunition.
InventoryEntryData* Function2355e0(const InventoryChanges* a_changes, TESNPC* a_npc, const TESObjectWEAP* a_weapon);  // compared: 0x2355e0
