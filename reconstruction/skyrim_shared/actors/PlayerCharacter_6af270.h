// Source exposure: mixed (the pinned image listing; the image's run-time type information; sibling sources; CrashLogger PDB names; community declarations; symbol names of sibling builds, through merged units; merged neighbour units).
// Code origin: PlayerCharacter::SetupTweenerForNextIdleTargetLocAndOrient is adapted from the cited sibling bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402058d0.cpp:513 (PlayerCharacter, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_8_f4.cpp:444 (the lookup of the clips and of the movement)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_8_f4.cpp:558 (the lookup of the tweener and the correction)
// PlayerCharacter: EXE_RTTI
// Actor::SetupTweenerForNextIdleTargetLocAndOrient, IdleMovementData, IdleResultMovementData, IdleResultMovementData::idleName, IdleResultMovementData::idleFormID, MovementTweenerAnimationUtils, GetAnimationMovementData, MovementCorrection, SetTweenerData, location, orientation, movement, clips, tweener, correction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IMovementSetTweener: EXE_RTTI SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IMovementInterface: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AnimationSystemUtils, UtilsClipData, UtilsClipData::~UtilsClipData: CRASHLOGGER_PDB(59818@2026.10.24)
// pClipData, pAnimData, fPlaybackSpeed, fMotionWeight, fCurrentTime: SYMBOLS(fo4-pdb); as in the merged skyrim_shared/refs/TESObjectREFR_3b94e0.h
// Actor, Actor::movementController, MovementControllerNPC, TESIdleForm, animEventName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// endPoint, endRotation, startVelocity, endVelocity, startRotationSpeed, endRotationSpeed: GUESS(low); the order in which 0x799110 hands them to GetAnimationEndpoint of the merged TESObjectREFR_3b94e0.h
// duration, tweenStart, tweenEnd: GUESS(low); as in the merged unmapped/support/FreeFunction_799110.h
// Function3b98d0, a_clips, a_graph: GUESS(low); the merged Character_3b98d0.h names the callee, and hands a_graph on to 0x547910
// Function1218c40, parameters, times, a_location, a_orientation, a_start, a_end, a_duration: GUESS(low); as in the merged unmapped/support/FreeFunction_1218c40.h
// IdleName: GUESS(low); as in the merged skyrim/ai/movement/MovementMessagePlayIdle_121a590.h and MovementControllerNPC_795350.h, the second of which has it at this place of the same structure
// MovementInterfaceKey, QueryInterface, Slot01, Slot02: GUESS(low); as in the merged skyrim/ai/movement/MovementControllerNPC_8d9000.h
// QEmptyString: SYMBOLS(tesv-2013-map); the shared empty string of BSFixedString
// g_movementInterfaceKey3350a38, g_actor31df300, controller, a_actor, a_name, a_movement, a_correction, a_key, unk00, unk54, eCorrectionType: GUESS(low); globals named as merged units name theirs
// BSTSmartPointer, NiPoint3, BSFixedString, BSTArray, BSScrapArray: from the included headers, labelled there
// a_idle, a_firstPerson: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_301750.h"
#include "bscore/BSTSmartPointer_739a40.h"
#include "gamebryo/nimain/NiPoint3_7ab700.h"

const BSFixedString& QEmptyString();  // callee at 0x17eed0

namespace AnimationSystemUtils
{
    // One clip that an animation event plays.
    struct UtilsClipData
    {
        ~UtilsClipData();  // callee at 0x547760

        void* pClipData;       // 00
        void* pAnimData;       // 08
        float fPlaybackSpeed;  // 10
        float fMotionWeight;   // 14
        float fCurrentTime;    // 18
    };
    static_assert(sizeof(UtilsClipData) == 0x20, "UtilsClipData size");
}

// The shared array header has neither for elements that release something themselves.
template <>
inline BSScrapArray<AnimationSystemUtils::UtilsClipData>::BSTArray() {}

template <>
inline BSScrapArray<AnimationSystemUtils::UtilsClipData>::~BSTArray()
{
    if (_data) {
        DestructItems(0, _size);
        Deallocate();
        _size = 0;
    }
}

// An idle animation. Partial view: only the name of its event is here.
class TESIdleForm
{
public:
    std::uint8_t  unk00[0x50];    // 00
    BSFixedString animEventName;  // 50
};
static_assert(offsetof(TESIdleForm, animEventName) == 0x50, "TESIdleForm::animEventName offset");

// How an idle moves the one who plays it, and the time in which that may be adjusted.
struct IdleMovementData
{
    NiPoint3      endPoint;            // 00
    NiPoint3      endRotation;         // 0C
    NiPoint3      startVelocity;       // 18
    NiPoint3      endVelocity;         // 24
    NiPoint3      startRotationSpeed;  // 30
    NiPoint3      endRotationSpeed;    // 3C
    float         duration;            // 48
    float         tweenStart;          // 4C
    float         tweenEnd;            // 50
    std::uint32_t unk54;               // 54
};
static_assert(sizeof(IdleMovementData) == 0x58, "IdleMovementData size");

// A name that starts as the empty name.
class IdleName : public BSFixedString
{
public:
    IdleName() : BSFixedString(QEmptyString()) {}
};

// The movement that an idle brings, and which idle it is.
struct IdleResultMovementData : public IdleMovementData
{
    IdleName      idleName;    // 58
    std::uint32_t idleFormID;  // 60
};
static_assert(sizeof(IdleResultMovementData) == 0x68, "IdleResultMovementData size");

class Actor;

namespace MovementTweenerAnimationUtils
{
    bool GetAnimationMovementData(Actor& a_actor, const BSFixedString& a_name, const BSScrapArray<AnimationSystemUtils::UtilsClipData>& a_clips,
        IdleResultMovementData& a_movement);  // callee at 0x799110
}

// How a movement is changed to end where it should.
struct alignas(16) MovementCorrection
{
    MovementCorrection();   // callee at 0x1218830
    ~MovementCorrection();  // callee at 0x1218890

    void Function1218c40(const NiPoint3& a_location, const NiPoint3& a_orientation, float a_start, float a_end, float a_duration);  // callee at 0x1218c40

    std::uint32_t eCorrectionType;  // 00
    float         parameters[30];   // 04
    float         times[3];         // 7C
};

struct MovementInterfaceKey;

// What a movement controller hands out under a key.
struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

// Moves a person or creature. Partial view, as in the merged skyrim/ai/movement/MovementControllerNPC_8d9000.h, whose actor header
// has another scratch array.
class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();                                               // 00
    virtual void                Slot01();                                           // 01
    virtual void                Slot02();                                           // 02
    virtual IMovementInterface* QueryInterface(const MovementInterfaceKey* a_key);  // 03
};

// Takes the place at which a tweened movement is to end.
struct IMovementSetTweener : public IMovementInterface
{
    virtual bool SetTweenerData(const MovementCorrection& a_correction) = 0;  // 01
};

extern const MovementInterfaceKey g_movementInterfaceKey3350a38;  // data at 0x3350a38

class Actor
{
public:
    std::uint8_t                           unk00[0x150];        // 00
    BSTSmartPointer<MovementControllerNPC> movementController;  // 150
};
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");

class PlayerCharacter : public Actor
{
public:
    // Makes the movement of an idle end at a place and with a heading. Any actor can be meant; only the player has a second graph, that of the first person.
    bool SetupTweenerForNextIdleTargetLocAndOrient(const TESIdleForm& idle, bool a_firstPerson, const NiPoint3& location, const NiPoint3& orientation);  // compared: 0x6af270

    bool Function3b98d0(const TESIdleForm& a_idle, BSScrapArray<AnimationSystemUtils::UtilsClipData>& a_clips, std::uint32_t a_graph);  // callee at 0x3b98d0
};

extern Actor* g_actor31df300;  // data at 0x31df300
