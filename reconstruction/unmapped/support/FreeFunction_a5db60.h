// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, sibling sources and run-time type information through bscore/BSTArray_301750.h and skyrim_shared/forms/TESForm.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSScrapArray, BSScrapArrayAllocator, BSTArrayBase, BSTArrayAllocatorFunctor: from bscore/BSTArray_301750.h, labelled there
// TESForm, FormType, BaseFormComponent: from skyrim_shared/forms/TESForm.h, labelled there
// TESBoundObject, ExtraDataList, InventoryChanges, MagicTarget, BGSListForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle_a5db60, IVirtualMachine_a5db60, NiPoint3_a5db60, ItemRemoveReason_a5db60: GUESS(low) STANDIN
// g_cannotRemoveText_a5db60, g_player_a5db60, WritePapyrusLog_a5db60, GetItemCount_a5db60, ShowItemChange_a5db60, Functiona5db60: GUESS(low)
// GetInventoryChanges, SetWorn, FindItem_a5db60, FindEntry_a5db60, DispelWornEffects_a5db60, RemoveItem, Get3D, IsObjectEquipped_a5db60, Is3DLoaded_a5db60, Update3DModel_a5db60: GUESS(low)
// Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F: GUESS(low)
// kRemove, kStoreInContainer, kFormTypeLeveledItem_a5db60, kErrorSeverity_a5db60, handle, forms, unk20, extraList, unk78, magicTarget, unkA8, currentProcess, a_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_301750.h"
#include "../../skyrim_shared/forms/TESForm.h"

template <class T, class Allocator>
inline BSTArray<T, Allocator>::BSTArray() = default;

struct IVirtualMachine_a5db60;
struct NiPoint3_a5db60;

struct ObjectRefHandle_a5db60
{
    ObjectRefHandle_a5db60();
    std::uint32_t handle;  // 00
};
static_assert(sizeof(ObjectRefHandle_a5db60) == 0x4, "ObjectRefHandle_a5db60 size");

enum class ItemRemoveReason_a5db60 : std::int32_t
{
    kRemove = 0,
    kStoreInContainer = 4
};

class TESBoundObject : public TESForm
{
};

class InventoryChanges
{
public:
    TESBoundObject* FindItem_a5db60(TESForm* a_item);                                      // callee at 0x233e80
    ExtraDataList*  FindEntry_a5db60(TESForm* a_object, void* a_unk, bool a_leftHand);     // callee at 0x234260
};

class ExtraDataList
{
public:
    InventoryChanges* GetInventoryChanges();        // callee at 0x164c20
    void              SetWorn(bool a_leftHand);     // callee at 0x1604f0

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(ExtraDataList) == 0x8, "ExtraDataList size");

class MagicTarget
{
public:
    void DispelWornEffects_a5db60(TESBoundObject* a_item, bool a_flag);  // callee at 0x5d0db0

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(MagicTarget) == 0x8, "MagicTarget size");

class BGSListForm : public TESForm
{
public:
    BSTArray<TESForm*> forms;  // 20
};
static_assert(offsetof(BGSListForm, forms) == 0x20, "BGSListForm::forms offset");

class TESObjectREFR : public TESForm
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E();
    virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A();
    virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();
    virtual void Slot53(); virtual void Slot54(); virtual void Slot55();
    virtual ObjectRefHandle_a5db60 RemoveItem(TESBoundObject* a_item, std::int32_t a_count,
        ItemRemoveReason_a5db60 a_reason, ExtraDataList* a_extraList, TESObjectREFR* a_moveToRef,
        const NiPoint3_a5db60* a_dropLoc = nullptr, const NiPoint3_a5db60* a_rotate = nullptr);  // 56 (+0x2B0)
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E();
    virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F();
    virtual void* Get3D() const;  // 70 (+0x380)

    InventoryChanges* GetInventoryChanges();                           // callee at 0x22b2c0
    bool              IsObjectEquipped_a5db60(TESBoundObject* a_item); // callee at 0x2e83b0
    bool              Is3DLoaded_a5db60();                             // callee at 0x2e4a60

    std::uint8_t  unk20[0x50];  // 20
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
public:
    void Update3DModel_a5db60();  // callee at 0x6ae1c0

    std::uint8_t unk78[0x28];     // 78
    MagicTarget  magicTarget;     // A0
    std::uint8_t unkA8[0x50];     // A8
    void*        currentProcess;  // F8
};
static_assert(offsetof(Actor, magicTarget) == 0xA0, "Actor::magicTarget offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

extern const char g_cannotRemoveText_a5db60[];  // data at 0x19aab10
extern Actor*     g_player_a5db60;              // data at 0x31df300

void          WritePapyrusLog_a5db60(TESForm* a_form, const char* a_message, IVirtualMachine_a5db60* a_vm,
                  std::uint32_t a_stackID, std::uint32_t a_severity);  // callee at 0x9cf6e0
std::uint32_t GetItemCount_a5db60(TESObjectREFR* a_owner, TESForm* a_item, IVirtualMachine_a5db60* a_vm,
                  std::uint32_t a_stackID);                            // callee at 0xa56fa0
void          ShowItemChange_a5db60(TESBoundObject* a_item, std::int32_t a_count, bool a_added, bool a_sound,
                  const char* a_name);                                 // callee at 0x935d60

// Removes one or more items (or a form list / leveled item) from a reference or actor inventory.
void Functiona5db60(TESObjectREFR* a_owner, TESForm* a_item, std::uint32_t a_count, bool a_silent,
    TESObjectREFR* a_destination, std::uint32_t a_stackID, IVirtualMachine_a5db60* a_vm);  // compared: 0xa5db60
