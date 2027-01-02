// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; names in merged units of this repository).
// Code origin: drafted from the pinned image listing and the cited sibling body; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSSimpleList::RemoveFront, TESObjectREFR::MarkDroppedForDeletion from the first sibling file below; BSSimpleList::~BSSimpleList, BSSimpleList::RemoveAll from the second one (both CC0-1.0); BGSSaveLoadGame::IsLoading from the merged bsmain/TES_1a30a0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14040e690.cpp:200
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/menu.cpp:13
// Resemblance: BSSimpleList::~BSSimpleList is similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTList.h:188 (MIT; found by the origin check; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:91 resembles BSSimpleList::~BSSimpleList (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5557 resembles BSSimpleList::~BSSimpleList (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:17478 resembles BGSSaveLoadGame::IsLoading (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_2_f4.cpp:194 resembles BGSSaveLoadGame::IsLoading (found by the origin check; nothing was adapted from it; CC0-1.0)
// DroppedItems::RemoveFront, MarkDroppedForDeletion, GetContainer, Actor::ClearProcessItems: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RemoveAll, container: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESObjectREFR, TESBoundObject, TESObjectCONT, TESNPC, TESContainer, Actor, ExtraDataList, InventoryChanges: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// TESObjectREFR::ResetInventory, GetInventoryChanges, extraList, TESContainer::containerObjects, numContainerObjects, a_leveledOnly, OBJ_REFR::objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList::item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there they belong to a node
// ExtraDataList::IsQuestItem: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESObjectREFR::InitInventoryIfRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSimpleList, BSSimpleList::IsEmpty: EXE_RTTI STANDIN; the merged bscore/BSSimpleList_2fa300.h has a handle class of its own, which the smart pointer of BSPointerHandle_194880.h does not take
// BGSSaveLoadGame: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); IsLoading, flags as in the merged bsmain/TES_1a30a0.h
// InventoryChanges::HasQuestItem, Function23c830, Function166140, Function166270, Function16e940, InventoryChanges::Function22d840, Function17fcd0, g_saveLoadGame3223e18: GUESS(low); the names merged units give these addresses
// AsContainer, unk<offset>, Slot<number>, kContainerForm, kNPCForm, kLoadingBit, ObjectRefHandle, ObjectRefPtr, a_*: GUESS(low)
// TESForm, FormType, BSPointerHandle, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, BSHandleRefObject: from the included headers, labelled there
// BSExtraData, BaseExtraList, BaseExtraList::data, presence, PresenceBitfield, _extraData, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/extradata/ExtraDataList_2ff700.h, which leaves out the questions asked here
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../forms/TESForm_2e1810.h"
#include "BSPointerHandle_194880.h"

class NiAVObject;
class TESObjectREFR;
struct ContainerObject;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// The forms that say what they hold.
constexpr FormType kContainerForm = static_cast<FormType>(28);
constexpr FormType kNPCForm = static_cast<FormType>(43);

void operator delete(void* a_block, std::size_t a_size) noexcept;  // callee at 0x15a743c

// A list whose first entry is stored in the list itself.
template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList() { RemoveAll(); }

    bool IsEmpty() const;  // callee at 0x2fa300 for handles of references

    // Drops the first entry; the second one moves into its place.
    void RemoveFront()
    {
        if (next) {
            BSSimpleList* const removed = next;
            next = removed->next;
            item = removed->item;
            removed->next = nullptr;
            delete removed;
        } else {
            item = T();
        }
    }

    // Drops every entry.
    void RemoveAll()
    {
        while (next) {
            RemoveFront();
        }
        item = T();
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<ObjectRefHandle>) == 0x10, "BSSimpleList size");

// Saves and loads the game.
class BGSSaveLoadGame
{
public:
    static constexpr std::uint32_t kLoadingBit = 1;

    // Whether a saved game is being loaded.
    bool IsLoading() const { return (flags >> kLoadingBit) & 1; }

    std::uint32_t unk000[208];  // 000
    std::uint32_t flags;        // 340
};
static_assert(offsetof(BGSSaveLoadGame, flags) == 0x340, "BGSSaveLoadGame::flags offset");

// What a form holds from the start.
class TESContainer : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;       // 02

    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
};
static_assert(sizeof(TESContainer) == 0x18, "TESContainer size");

// An object that can be placed.
class TESBoundObject : public TESForm
{
public:
    std::uint64_t unk20[2];  // 20
};

class TESObjectCONT : public TESBoundObject, public TESContainer
{
public:
    TESContainer* AsContainer() { return this; }
};

class TESNPC : public TESBoundObject
{
public:
    TESContainer* AsContainer() { return &container; }

    std::uint64_t unk30[11];  // 30
    TESContainer  container;  // 88; the community headers make it a base, but the bases that come before it are not declared here
};
static_assert(offsetof(TESNPC, container) == 0x88, "TESNPC::container offset");

// What has changed since the start in what a reference holds.
class InventoryChanges
{
public:
    bool HasQuestItem();      // callee at 0x234c20
    void Function23c830();    // callee at 0x23c830, resets the leveled items
    void Function22d840();    // callee at 0x22d840, resets everything
};

class BSExtraData;
struct PresenceBitfield;

// The extra data of one object and the kinds it has.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// The extra data of one object.
class ExtraDataList
{
public:
    void                           Function16e940();                          // callee at 0x16e940, removes the inventory changes
    BSSimpleList<ObjectRefHandle>* Function166270();                          // callee at 0x166270, the dropped items
    void                           Function166140(TESObjectREFR* a_dropper);  // callee at 0x166140, records who dropped the item
    bool                           IsQuestItem() const;                       // callee at 0x172d30

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// A placed object.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void ResetInventory(bool a_leveledOnly);  // 8A, compared: 0x2f3330

    InventoryChanges* GetInventoryChanges();                           // callee at 0x22b2c0
    bool              InitInventoryIfRequired(bool a_ignoreLeveled);   // callee at 0x22b060
    void              Function17fcd0(NiAVObject* a_object, bool a_queueTask);  // callee at 0x17fcd0, sets the 3D

    // What the base object holds, or null when it is neither a container nor a person.
    TESContainer* GetContainer() const
    {
        TESContainer* container = nullptr;
        if (objectReference) {
            switch (objectReference->formType) {
            case kContainerForm:
                container = static_cast<TESObjectCONT*>(objectReference)->AsContainer();
                break;
            case kNPCForm:
                container = static_cast<TESNPC*>(objectReference)->AsContainer();
                break;
            }
        }
        return container;
    }

    // Deletes a dropped item and takes its 3D away.
    void MarkDroppedForDeletion()
    {
        SetDelete(true);
        SetAltered(true);
        Function17fcd0(nullptr, false);
    }

    std::uint64_t   unk30[2];         // 30
    TESBoundObject* objectReference;  // 40
    std::uint64_t   unk48[5];         // 48
    ExtraDataList   extraList;        // 70
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
public:
    void ClearProcessItems();  // callee at 0x69bb40
};

extern BGSSaveLoadGame* g_saveLoadGame3223e18;  // data at 0x3223e18
