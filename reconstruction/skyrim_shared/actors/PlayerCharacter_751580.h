// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 4 sibling names; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations only, from the pinned image listing and the sources labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_c_o2.cpp:144 (names only)
// PlayerCharacter, Actor, TESObjectREFR, TESBoundObject, TESNPC, ExtraDataList, CrosshairPickData, BGSSoundDescriptorForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views without the virtual functions, which this unit does not call
// Character: EXE_RTTI STANDIN; partial view
// parentCell, loadedData, data, ActivateRef, GetActorBase, GetMount, GetCount, CrosshairPickData::target, a_activator, a_arg2, a_object, a_count, a_defaultProcessingOnly, a_mount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk2_0, aiControlledToPos, aiControlledFromPos, aiControlledPackage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LOADED_REF_DATA, TESObjectCELL, BSAnimationGraphEvent, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData, BaseExtraList, BaseExtraList::data, presence, PresenceBitfield, _extraData, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/extradata/ExtraDataList_2ff700.h, which leaves out the questions asked here
// FindTravelCommandLocation, GetInteractionHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCharacter::ActivatePickRef, PlayMenuSound: CRASHLOGGER_PDB(59818@2026.10.24)
// GetOpenCloseActivateRef: SIBLING(fo4-private@1b765c70, author-permission)
// GetFavorActor, ShowNotification991a30: GUESS(low); the names merged units give these callees
// g_player3230778, g_crosshairPickData31e0b70: GUESS(low); as in the merged units that read them
// g_landingRequestTimer3244a88, g_landingRequestTime20b75a8, g_cancelLandingMessage20af558: GUESS(low); the last two are settings, named after the texts of their names
// Function760600, Function75db50, Function762c30, Function76a7a0, Function5e9ae0, SetOwner, unkNN, a_owner, a_player, a_topic, a_handle, a_text, a_sound, a_cancelIfAlreadyQueued: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTEventSink.h"
#include "bsmain/Setting_116fda0.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim_shared/actors/ActorState_73c5c0.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/OBJ_REFR_2e1810.h"

class BSExtraData;
class BSTransformDeltaEvent;
class TESObjectCELL;
class bhkCharacterMoveFinishEvent;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;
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

// What an object has beyond its fixed members, with its lock.
class ExtraDataList
{
public:
    std::int16_t    GetCount() const;                 // callee at 0x1648f0
    ObjectRefHandle GetOpenCloseActivateRef() const;  // callee at 0x169130

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class TESBoundObject : public TESForm
{
};

class TESNPC : public TESBoundObject
{
};

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    bool ActivateRef(TESObjectREFR* a_activator, std::uint8_t a_arg2, TESBoundObject* a_object, std::int32_t a_count, bool a_defaultProcessingOnly);  // callee at 0x2f11b0
    void SetOwner(TESForm* a_owner);  // callee at 0x300740

    OBJ_REFR         data;           // 40
    TESObjectCELL*   parentCell;     // 60
    LOADED_REF_DATA* loadedData;     // 68
    ExtraDataList    extraList;      // 70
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
    ObjectRefHandle GetInteractionHandle() const;               // callee at 0x6d39c0
    TESNPC*         GetActorBase() const;                       // callee at 0x69dcd0
    bool            GetMount(NiPointer<Actor>& a_mount) const;  // callee at 0x6d32c0

    std::uint64_t unk0E8[58];  // 0E8
};
static_assert(sizeof(Actor) == 0x2B8, "Actor size");

class Character : public Actor
{
};

class PlayerCharacter : public Character
{
public:
    void ActivatePickRef();  // compared: 0x751580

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

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

void ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);  // callee at 0x991a30

// What the player looks at.
struct CrosshairPickData
{
    std::uint32_t   unk00;   // 00
    ObjectRefHandle target;  // 04
};

class BGSSoundDescriptorForm
{
public:
    void PlayMenuSound();  // callee at 0x992170
};

extern CrosshairPickData* g_crosshairPickData31e0b70;     // data at 0x31e0b70
extern float              g_landingRequestTimer3244a88;   // data at 0x3244a88
extern Setting            g_landingRequestTime20b75a8;    // data at 0x20b75a8
extern Setting            g_cancelLandingMessage20af558;  // data at 0x20af558

bool                    Function76a7a0(ObjectRefHandle a_handle);                // callee at 0x76a7a0
void                    Function75db50(Actor* a_player, std::uint32_t a_topic);  // callee at 0x75db50; lets the mount of the player speak
void                    Function762c30();                                       // callee at 0x762c30
BGSSoundDescriptorForm* Function5e9ae0();                                       // callee at 0x5e9ae0; the sound for something that is not possible
