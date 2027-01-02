// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 4 sibling names; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; one declaration for the two units that use it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, Actor, TESObjectREFR, TESFurniture, TESBoundObject, TESNPC, TESPackage, InventoryEntryData, ActorEquipManager, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views of what the compared code uses
// Character: EXE_RTTI STANDIN; partial view
// SetAvoidanceDisabled, InitiateGetUpPackage, PutCreatedPackage, a_set, a_package, a_tempPackage, a_createdPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this build passes three values to the last one
// boolBits, kEvpBuffered, currentProcess, parentCell, loadedData, data, ActivateRef, GetActorBase, GetMount, GetCount, a_activator, a_arg2, a_object, a_count, a_defaultProcessingOnly, GeneralFlag::kMustComplete, a_type, a_mount, a_value, a_actor, a_extraData, a_slot, a_queueEquip, a_forceEquip, a_playSounds, a_applyNow: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk2_0, aiControlledToPos, aiControlledFromPos, aiControlledPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WorkBenchData, BenchType, kNone, benchType, usesSkill, workBenchData, furnFlags, packData, packFlags, procedureType, InventoryEntryData::object, extraLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSEquipSlot, LOADED_REF_DATA, TESObjectCELL, BSAnimationGraphEvent, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FindTravelCommandLocation, GetInteractionHandle, ActorEquipManager::UnequipObject: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the first two from src/f4staging/f4blk_140ea0000_c_o2.cpp:144
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_c_o2.cpp:154
// PlayerCharacter::ActivatePickRef, ActorProcess, InitiateBumpReactionPackage, TESPackage::SetPackageLocation, GetMarkerUser, GetCanNotWear: CRASHLOGGER_PDB(59818@2026.10.24)
// TESPackage::SetPackFlag: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged skyrim/ai/TESPackage_6812a0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp:474
// kExploreTravel: CRASHLOGGER_PDB(59818@2026.10.24)
// kTravel, kPackageFlag1, CreatePackage, SetPackType, GetFavorActor, ShowNotification991a30: GUESS(low); the names merged units give these callees
// BSExtraData, BaseExtraList, BaseExtraList::data, presence, PresenceBitfield, _extraData, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/extradata/ExtraDataList_2ff700.h, which leaves out the questions asked here
// BSSimpleList, BSSimpleList::item, BSSimpleList::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function749750, Function760600, Function69fa40, Function2ff6d0, Function6f6470, Function7206c0, SetOwner, a_flag: GUESS(low)
// g_player3230778, g_equipMgr31a42f8: GUESS(low); as in the merged units that read them
// g_failedActivation20aea48: GUESS(low); a setting, named after the text of its name
// SlotNN, unkNN, a_bumper, a_bigBump, a_silent, a_reference, a_location, a_leftHand, a_unreserved, a_marker, a_markerIndex, a_ignoreReserved, a_owner: GUESS(low)
// a_slotBeingReplaced, a_text, a_sound, a_cancelIfAlreadyQueued: GUESS(low)
// GetOpenCloseActivateRef, IsPathingComplete: SIBLING(fo4-private@1b765c70, author-permission)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTEventSink.h"
#include "bsmain/Setting_116fda0.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim/ai/PackageLocation_496dd0.h"
#include "skyrim_shared/actors/ActorState_73c5c0.h"
#include "skyrim_shared/actors/PACKAGE_DATA_67fd10.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/OBJ_REFR_2e1810.h"

class BGSEquipSlot;
class BSExtraData;
class BSTransformDeltaEvent;
class TESObjectCELL;
class TESPackage;
class bhkCharacterMoveFinishEvent;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;
struct PresenceBitfield;

template <class T>
class BSSimpleList
{
public:
    T                item;  // 00
    BSSimpleList<T>* next;  // 08
};

// The extra data of one object and the kinds it has.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// What an object has beyond its fixed members, with its lock.
class ExtraDataList
{
public:
    std::int16_t    GetCount() const;                 // callee at 0x1648f0
    bool            GetCanNotWear() const;            // callee at 0x1647c0
    ObjectRefHandle GetOpenCloseActivateRef() const;  // callee at 0x169130

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// One kind of item in an inventory.
class InventoryEntryData
{
public:
    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
};

class TESBoundObject : public TESForm
{
};

class TESNPC : public TESBoundObject
{
};

class TESFurniture : public TESBoundObject
{
public:
    struct WorkBenchData
    {
        enum class BenchType : std::uint8_t
        {
            kNone = 0
        };

        BenchType    benchType;  // 0
        std::uint8_t usesSkill;  // 1
    };

    std::uint64_t unk20[24];      // 20
    WorkBenchData workBenchData;  // E0
    std::uint32_t furnFlags;      // E4
};
static_assert(offsetof(TESFurniture, workBenchData) == 0xE0, "TESFurniture::workBenchData offset");

class TESPackage : public TESForm
{
public:
    static constexpr std::uint32_t kTravel = 6;           // the type of the package
    static constexpr std::uint32_t kPackageFlag1 = 1 << 1;  // flags of the package data
    static constexpr std::uint32_t kMustComplete = 1 << 2;
    static constexpr std::uint32_t kExploreTravel = 0;    // the procedure it starts with

    static TESPackage* CreatePackage(std::uint32_t a_type);      // callee at 0x496a80
    void SetPackType(std::uint32_t a_type);                      // callee at 0x497810
    void SetPackageLocation(const PackageLocation* a_location);  // callee at 0x497dd0

    // Sets or clears a flag of the package.
    void SetPackFlag(std::uint32_t a_flag, bool a_set)
    {
        if (a_set) {
            packData.packFlags |= a_flag;
        } else {
            packData.packFlags &= ~a_flag;
        }
    }

    PACKAGE_DATA  packData;       // 20
    std::uint32_t unk2C[43];      // 2C
    std::uint32_t procedureType;  // D8
};
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");

class ActorProcess
{
public:
    std::int32_t        Function6f6470() const;                 // callee at 0x6f6470
    InventoryEntryData* Function7206c0(bool a_leftHand) const;  // callee at 0x7206c0; the weapon in one hand
};

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D();
    virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71();
    virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B();
    virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80();
    virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85();
    virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A();
    virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F();
    virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94();
    virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98(); virtual void Slot99();
    virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E();
    virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();

    bool        ActivateRef(TESObjectREFR* a_activator, std::uint8_t a_arg2, TESBoundObject* a_object, std::int32_t a_count, bool a_defaultProcessingOnly);  // callee at 0x2f11b0
    bool        Function2ff6d0(bool a_unreserved) const;                                  // callee at 0x2ff6d0; whether a place on the furniture is free
    ActorHandle GetMarkerUser(std::uint32_t a_markerIndex, bool a_ignoreReserved) const;  // callee at 0x2ff140
    void        SetOwner(TESForm* a_owner);                                               // callee at 0x300740

    OBJ_REFR         data;           // 40
    TESObjectCELL*   parentCell;     // 60
    LOADED_REF_DATA* loadedData;     // 68
    ExtraDataList    extraList;  // 70
    std::uint64_t    unk90[2];       // 90
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4();
    virtual void SetAvoidanceDisabled(bool a_set);  // A5
    virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA();
    virtual void SlotAB(); virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF();
    virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4();
    virtual void SlotB5(); virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9();
    virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE();
    virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3();
    virtual void SlotC4(); virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8();
    virtual void SlotC9(); virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD();
    virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2();
    virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7();
    virtual void SlotD8(); virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC();
    virtual void SlotDD();
    virtual void InitiateGetUpPackage();  // DE
    virtual void PutCreatedPackage(TESPackage* a_package, bool a_tempPackage, bool a_createdPackage);  // DF

    static constexpr std::uint32_t kEvpBuffered = 1u << 16;  // of boolBits

    ObjectRefHandle GetInteractionHandle() const;              // callee at 0x6d39c0
    TESNPC*         GetActorBase() const;                      // callee at 0x69dcd0
    bool            GetMount(NiPointer<Actor>& a_mount) const;  // callee at 0x6d32c0
    bool            IsPathingComplete() const;                 // callee at 0x6a6940
    bool            Function69fa40(bool a_value);              // callee at 0x69fa40
    void            InitiateBumpReactionPackage(TESObjectREFR* a_bumper, bool a_bigBump, bool a_silent);  // callee at 0x680b40

    std::uint32_t boolBits;        // 0E8
    std::uint32_t unk0EC;          // 0EC
    std::uint64_t unk0F0;          // 0F0
    ActorProcess* currentProcess;  // 0F8
    std::uint64_t unk100[55];      // 100
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class Character : public Actor
{
};

class PlayerCharacter : public Character
{
public:
    bool Function749750(TESObjectREFR* a_marker);  // compared: 0x749750
    void ActivatePickRef();                        // compared: 0x751580

    Actor*          GetFavorActor();              // callee at 0x75adf0
    ObjectRefHandle FindTravelCommandLocation();  // callee at 0x7588d0
    void            Function760600();             // callee at 0x760600

    std::uint8_t unk2B8[0x932];            // 2B8
    bool         unk2_0 : 1;               // BEA
    bool         aiControlledToPos : 1;
    bool         aiControlledFromPos : 1;
    bool         aiControlledPackage : 1;
    std::uint8_t unkBEB;                   // BEB
};
static_assert(offsetof(PlayerCharacter, unkBEB) == 0xBEB, "PlayerCharacter::unkBEB offset");

class ActorEquipManager
{
public:
    // callee at 0x6dcb00
    bool UnequipObject(Actor* a_actor, TESBoundObject* a_object, ExtraDataList* a_extraData, std::uint32_t a_count, const BGSEquipSlot* a_slot, bool a_queueEquip, bool a_forceEquip, bool a_playSounds, bool a_applyNow, const BGSEquipSlot* a_slotBeingReplaced);
};

extern PlayerCharacter*   g_player3230778;            // data at 0x3230778
extern ActorEquipManager* g_equipMgr31a42f8;          // data at 0x31a42f8
extern Setting            g_failedActivation20aea48;  // data at 0x20aea48

void ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);  // callee at 0x991a30
