// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSStoryEventManager::AddEvent adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSStoryEventManager.h:26 (MIT)
// CraftingSubMenus::CraftingSubMenu, CraftingSubMenus::CraftingSubMenu::UpdateCraftingInfo, CraftingSubMenus::EnchantConstructMenu, EnchantConstructMenu::RenameItem_Impl, PlaySound, BGSDefaultObjectManager, BGSStoryEventManager, BGSStoryEventManager::GetSingleton, BGSStoryEventManager::AddEvent_Impl: CRASHLOGGER_PDB(59818@2026.10.24)
// CategoryListEntry, InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::GetDisplayName, InventoryChanges, EnchantmentItem, ExtraDataList, ExtraDataList::IsWorn, ExtraDataList::SetSoul, TESFurniture, TESFurniture::usesSkill, CraftingSubMenu::furniture, CraftingSubMenu::view, ActorValue, kOneHanded, kEnchanting, PlayerCharacter, PlayerCharacter::AddChange, PlayerCharacter::RemoveItem, PlayerCharacter::UseSkill, PlayerCharacter::currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ITEM_REMOVE_REASON, kRemove, TESBoundObject, TESForm, TESObjectREFR, TESObjectREFR::GetCurrentLocation, BGSLocation, BGSKeyword, BGSKeywordForm, BGSKeywordForm::HasKeyword, BGSCreatedObjectManager, BGSStoryEventManager::AddEvent, AIProcess, NiPoint3, BSString, BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectREFR::GetInventoryChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// EnchantConstructMenu::Function920860, EnchantConstructMenu::Function9212b0, EnchantConstructMenu::Function9262d0, Actor::Function6d5ea0, Actor::Function6d5e30, BGSCreatedObjectManager::AddWeaponEnchantment, BGSCreatedObjectManager::AddArmorEnchantment, InventoryChanges::EnchantObject, AIProcess::GetOccupiedFurniture, ShowItemMessage935d60, CraftStoryEvent, CraftStoryEvent::GetIndex, ItemCraftedEvent, ItemCraftedEventSource, GetItemCraftedEventSource, ExtraNode, FirstExtraList: GUESS(low)
// CreateEffectArray, filterFlag, selectedItem, selectedSoulGem, selectedEffects, customName, charge, kReusableSoulGem, kChangeFlags, g_player3230778, g_createdObjectManager219e588, g_emptyText1b58020, g_craftStoryEventId20b3a84, kUpdateItemDisplay1973cb8, kEnchantSound1973ed8, a_av, a_points, a_arg1, a_arg3, a_action, a_changeFlags, a_item, a_count, a_reason, a_extraList, a_moveToRef, a_dropLoc, a_rotate, a_object, a_left, a_right, a_soul, a_enchantment, a_charge, a_entry, a_name, a_keyword: GUESS(low)
// a_index, a_effects, a_ref, a_loc, a_event, a_eventId, a_flag3, a_flag4, a_text, data, capacity, size, unk00, unk04, unk08, unk0C, unk10, unk14, unk18, unk20, unk30, unk50, unk60, unk100, unk140, unk1A0, unk1A8, unk1B8, unk1D0, unk210, Slot01 to SlotF6: GUESS(low)
// GFxValue, BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bsscaleform/GFxValue_922000.h"
#include "skyrim_shared/refs/BSPointerHandle_5e4540.h"

class BGSKeyword;
class BGSLocation;
class EnchantmentItem;
class NiPoint3;
class TESForm;

enum class ActorValue : std::int32_t
{
    kOneHanded = 6,
    kEnchanting = 0x17
};

enum class ITEM_REMOVE_REASON : std::uint32_t
{
    kRemove = 0
};

extern const char g_emptyText1b58020[];  // data at 0x1b58020

class BSString
{
public:
    std::uint32_t size() const
    {
        return length == 0xFFFF ? static_cast<std::uint32_t>(std::strlen(data)) : length;
    }

    bool empty() const { return size() == 0; }
    const char* c_str() const { return data ? data : g_emptyText1b58020; }

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

class ExtraDataList
{
public:
    bool IsWorn(bool a_right, bool a_left) const;  // callee at 0x164630
    void SetSoul(std::uint8_t a_soul);             // callee at 0x160a60
};

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();                                // 00
    virtual void Slot01();                                    // 01
    virtual void Slot02();                                    // 02
    virtual void Slot03();                                    // 03
    virtual bool HasKeyword(const BGSKeyword* a_keyword) const;  // 04
};

class TESBoundObject
{
public:
    std::uint8_t   unk00[0xE8];  // 00
    BGSKeywordForm keywords;     // E8
};
static_assert(offsetof(TESBoundObject, keywords) == 0xE8, "TESBoundObject::keywords offset");

class InventoryEntryData
{
public:
    struct ExtraNode
    {
        ExtraDataList* data;  // 00
        ExtraNode*     next;  // 08
    };

    const char* GetDisplayName();  // callee at 0x229670

    ExtraDataList* FirstExtraList() const { return extraLists ? extraLists->data : nullptr; }

    TESBoundObject* object;      // 00
    ExtraNode*      extraLists;  // 08
};

class InventoryChanges
{
public:
    ExtraDataList* EnchantObject(TESBoundObject* a_object, ExtraDataList* a_extraList, EnchantmentItem* a_enchantment, std::uint16_t a_charge);  // callee at 0x23f0c0
};

class TESForm
{
public:
    virtual ~TESForm();        // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    BGSLocation* GetCurrentLocation() const;  // callee at 0x2f3b70
};
static_assert(sizeof(TESObjectREFR) == 0x30, "TESObjectREFR size");

class AIProcess
{
public:
    BSPointerHandle<TESObjectREFR> GetOccupiedFurniture() const;  // callee at 0x725300
};

class PlayerCharacter
{
public:
    virtual ~PlayerCharacter();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void AddChange(std::uint32_t a_changeFlags);  // 0A
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D();
    virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31(); virtual void Slot32();
    virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41();
    virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47(); virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B();
    virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55();
    virtual BSPointerHandle<TESObjectREFR> RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList,
        TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc, const NiPoint3* a_rotate);  // 56
    virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B();
    virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65();
    virtual void Slot66(); virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual void Slot70(); virtual void Slot71(); virtual void Slot72(); virtual void Slot73(); virtual void Slot74();
    virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78(); virtual void Slot79();
    virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E();
    virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83();
    virtual void Slot84(); virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88();
    virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D();
    virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92();
    virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97();
    virtual void Slot98(); virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C();
    virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6();
    virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB();
    virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0();
    virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();
    virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA();
    virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF();
    virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4();
    virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9();
    virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE();
    virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2(); virtual void SlotD3();
    virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8();
    virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD();
    virtual void SlotDE(); virtual void SlotDF(); virtual void SlotE0(); virtual void SlotE1(); virtual void SlotE2();
    virtual void SlotE3(); virtual void SlotE4(); virtual void SlotE5(); virtual void SlotE6(); virtual void SlotE7();
    virtual void SlotE8(); virtual void SlotE9(); virtual void SlotEA(); virtual void SlotEB(); virtual void SlotEC();
    virtual void SlotED(); virtual void SlotEE(); virtual void SlotEF(); virtual void SlotF0(); virtual void SlotF1();
    virtual void SlotF2(); virtual void SlotF3(); virtual void SlotF4(); virtual void SlotF5(); virtual void SlotF6();
    virtual void UseSkill(ActorValue a_av, float a_points, TESForm* a_arg3, std::uint32_t a_action);  // F7

    InventoryChanges* GetInventoryChanges() const;                                                        // callee at 0x22b2c0
    void              Function6d5ea0(TESBoundObject* a_object, ExtraDataList* a_extraList, bool a_left);  // callee at 0x6d5ea0
    void              Function6d5e30(TESBoundObject* a_object, ExtraDataList* a_extraList);               // callee at 0x6d5e30

    std::uint8_t unk08[0xF0];     // 08
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(PlayerCharacter, currentProcess) == 0xF8, "PlayerCharacter::currentProcess offset");

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

class BGSDefaultObjectManager
{
public:
    static constexpr std::uint32_t kReusableSoulGem = 0xD9;

    static BGSDefaultObjectManager* GetSingleton();  // callee at 0x1c8530

    BGSKeyword* GetObject(std::uint32_t a_index) const
    {
        return objectInit[a_index] ? objects[a_index] : nullptr;
    }

    std::uint8_t unk00[0x20];       // 000
    BGSKeyword*  objects[0x174];    // 020
    bool         objectInit[0x174]; // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objects) + BGSDefaultObjectManager::kReusableSoulGem * sizeof(BGSKeyword*) == 0x6E8, "objects[kReusableSoulGem] offset");
static_assert(offsetof(BGSDefaultObjectManager, objectInit) + BGSDefaultObjectManager::kReusableSoulGem == 0xC99, "objectInit[kReusableSoulGem] offset");

struct CreateEffectArray
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(CreateEffectArray) == 0x18, "CreateEffectArray size");

class BGSCreatedObjectManager
{
public:
    EnchantmentItem* AddWeaponEnchantment(CreateEffectArray* a_effects);  // callee at 0x63f130
    EnchantmentItem* AddArmorEnchantment(CreateEffectArray* a_effects);   // callee at 0x63f1d0
};

extern BGSCreatedObjectManager* g_createdObjectManager219e588;  // data at 0x219e588

class TESFurniture
{
public:
    std::uint8_t unk00[0xE1];  // 00
    std::int8_t  usesSkill;    // E1
};
static_assert(offsetof(TESFurniture, usesSkill) == 0xE1, "TESFurniture::usesSkill offset");

extern std::uint32_t g_craftStoryEventId20b3a84;  // data at 0x20b3a84

struct CraftStoryEvent
{
    CraftStoryEvent(TESObjectREFR* a_ref, BGSLocation* a_loc, EnchantmentItem* a_enchantment);  // callee at 0x530710

    static std::uint32_t GetIndex() { return g_craftStoryEventId20b3a84; }

    std::uint32_t    unk00;  // 00
    std::uint32_t    unk04;  // 04
    BGSLocation*     loc;    // 08
    EnchantmentItem* ench;   // 10
};
static_assert(sizeof(CraftStoryEvent) == 0x18, "CraftStoryEvent size");

class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();  // callee at 0x36dc90

    template <class T>
    std::uint32_t AddEvent(const T& a_event)
    {
        return AddEvent_Impl(T::GetIndex(), &a_event);
    }

    std::uint32_t AddEvent_Impl(std::uint32_t a_eventId, const void* a_event);  // callee at 0x5339b0
};

struct ItemCraftedEvent
{
    TESBoundObject* item;   // 00
    bool            unk08;  // 08
    bool            unk09;  // 09
    bool            unk0A;  // 0A
};

class ItemCraftedEventSource
{
public:
    void SendEvent(const ItemCraftedEvent* a_event);  // callee at 0x9242d0
};

ItemCraftedEventSource* GetItemCraftedEventSource();  // callee at 0x924920
void ShowItemMessage935d60(TESBoundObject* a_item, std::uint32_t a_count, bool a_flag3, bool a_flag4, const char* a_text);  // callee at 0x935d60
void PlaySound(const char* a_name);  // callee at 0x9920a0

namespace CraftingSubMenus
{
class CraftingSubMenu
{
public:
    void UpdateCraftingInfo(ActorValue a_av);  // callee at 0x922000

    std::uint8_t  unk00[0x20];  // 000
    TESFurniture* furniture;    // 020
    std::uint64_t unk28;        // 028
    std::uint64_t unk30;        // 030
    GFxValue      view;         // 038
    std::uint8_t  unk50[0xB0];  // 050
};
static_assert(sizeof(CraftingSubMenu) == 0x100, "CraftingSubMenu size");

class EnchantConstructMenu : public CraftingSubMenu
{
public:
    static constexpr std::uint32_t kChangeFlags = 0x8000420;

    struct CategoryListEntry
    {
        std::uint64_t       unk00;       // 00
        std::uint32_t       unk08;       // 08
        std::uint32_t       filterFlag;  // 0C
        std::uint64_t       unk10;       // 10
        InventoryEntryData* data;        // 18
    };

    void Function920860();                                                                          // compared: 0x920860
    void RenameItem_Impl(InventoryEntryData* a_entry, ExtraDataList* a_extraList, const char* a_name);  // callee at 0x926150
    void Function9212b0(bool a_arg1);                                                               // callee at 0x9212b0
    void Function9262d0(bool a_arg1);                                                               // callee at 0x9262d0

    std::uint8_t        unk100[0x30];     // 100
    BSString            customName;       // 130
    std::uint8_t        unk140[0x30];     // 140
    CategoryListEntry*  selectedItem;     // 170
    CategoryListEntry*  selectedSoulGem;  // 178
    void*               unk180;           // 180
    std::uint64_t       unk188;           // 188
    std::uint32_t       selectedEffects;  // 190
    std::uint32_t       unk194;           // 194
    std::uint64_t       unk198;           // 198
    void*               unk1A0;           // 1A0
    std::uint8_t        unk1A8[0x10];     // 1A8
    CreateEffectArray   createEffects;    // 1B8
    std::uint8_t        unk1D0[0x48];     // 1D0
    float               charge;           // 218
    std::uint32_t       unk21C;           // 21C
};
static_assert(offsetof(EnchantConstructMenu, customName) == 0x130, "customName offset");
static_assert(offsetof(EnchantConstructMenu, selectedItem) == 0x170, "selectedItem offset");
static_assert(offsetof(EnchantConstructMenu, selectedEffects) == 0x190, "selectedEffects offset");
static_assert(offsetof(EnchantConstructMenu, createEffects) == 0x1B8, "createEffects offset");
static_assert(offsetof(EnchantConstructMenu, charge) == 0x218, "charge offset");
}

extern const char    kUpdateItemDisplay1973cb8[]; // text at 0x1973cb8
extern const char    kEnchantSound1973ed8[];      // text at 0x1973ed8
