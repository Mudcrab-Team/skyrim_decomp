// Source exposure: mixed (community headers; CrashLogger PDB names; sibling declarations through bscore/AutoMemContext.h; a Fallout 4 symbol file name through bscore/MemoryManager.h; the pinned image listing; sibling bodies named by the origin check only, not opened).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR::MakeInventoryChanges, TESObjectREFR::GetContainer, ExtraDataList::GetInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, extraList, formType, FormType, TESContainer, InventoryEntryData, InventoryChanges, entryList, owner, totalWeight, armorWeight, changed, SetInventoryChanges, Actor, BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AllocateObject10b9f0, ResetWeight, AsActor, MakeChangesIn, Actor::unk200, all parameters and the members not named above: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

class Actor;
class InventoryChanges;
class InventoryEntryData;
class TESContainer;

enum class FormType : std::uint8_t
{
    ActorCharacter = 0x3E
};

class ExtraDataList
{
public:
    InventoryChanges* GetInventoryChanges();                             // callee at 0x164c20, merged in ExtraDataList_163470.cpp
    void              SetInventoryChanges(InventoryChanges* a_changes);  // callee at 0x161520, merged in ExtraDataListMore_02.cpp

    std::uint8_t unk00[0x18];  // 00
};

// The merged views of this class have no MakeInventoryChanges next to the form type and the extra data list.
class TESObjectREFR
{
public:
    static InventoryChanges* MakeInventoryChanges(TESObjectREFR* a_ref);  // compared: 0x22b2e0

    TESContainer* GetContainer() const;  // callee at 0x2e8660, merged in TESObjectREFR.cpp

    inline Actor* AsActor();

    std::uint8_t  unk00[0x1A];  // 00
    FormType      formType;     // 1A
    std::uint8_t  unk1B[0x55];  // 1B
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "TESObjectREFR::formType offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
public:
    std::uint8_t unk088[0x178];  // 088
    float        unk200;         // 200
};
static_assert(offsetof(Actor, unk200) == 0x200, "Actor::unk200 offset");

// This reference as an actor, or null when it is something else.
inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

// The merged list headers have no constructor for an empty list.
template <class T>
class BSSimpleList
{
public:
    // The engine heap. throw(): the allocator reports failure with a null pointer.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSSimpleList() : item(nullptr), next(nullptr) {}

    T             item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<InventoryEntryData*>) == 0x10, "BSSimpleList size");

void* AllocateObject10b9f0(std::size_t a_size);  // callee at 0x10b9f0, merged in MemoryAllocDynamic.cpp

class InventoryChanges
{
public:
    static void* operator new(std::size_t a_size) { return AllocateObject10b9f0(a_size); }

    // Starts with an empty list.
    explicit InventoryChanges(TESObjectREFR* a_ref)
    {
        AutoMemContext context(0x62);
        owner = a_ref;
        entryList = new BSSimpleList<InventoryEntryData*>();
        ResetWeight();
        changed = false;
        unk19 = false;
    }

    // Keeps the last total and marks the total as unknown, here and in the actor that owns the items.
    void ResetWeight()
    {
        armorWeight = totalWeight;
        totalWeight = -1.0f;
        Actor* const actor = owner ? owner->AsActor() : nullptr;
        if (actor) {
            actor->unk200 = -1.0f;
        }
    }

    BSSimpleList<InventoryEntryData*>* entryList;    // 00
    TESObjectREFR*                     owner;        // 08
    float                              totalWeight;  // 10
    float                              armorWeight;  // 14
    bool                               changed;      // 18
    bool                               unk19;        // 19
};
static_assert(sizeof(InventoryChanges) == 0x20, "InventoryChanges size");
