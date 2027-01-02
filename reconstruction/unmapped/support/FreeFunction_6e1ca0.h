// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations; merged units of this project; through them, CrashLogger PDB names and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the views follow the merged skyrim_shared/actors/Actor_6d32c0.h, Actor_6b5520.h and unmapped/support/FreeFunction_6dff90.h. Adapted bodies: none.
// TESObjectREFR, Actor, IAnimationGraphManagerHolder, GetGraphVariableImpl3, ActorValueOwner, GetActorValue, kStamina, ActorState, ActorState1, ActorState2 and their bits, IsInRagdollState, IsOnMount, GetEquippedWeapon, GetCurrentAmmo, TESObjectWEAP, WEAPON_TYPE, TESAmmo, BSPointerHandle, CreateRefHandle, source, action, animEvent, targetAnimEvent, result: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// DoGetMoveModeBits, IsOverEncumbered: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6e1ca0, ActionData_6e1ca0, ActionLog_6e1ca0, ActionChecker_6e1ca0, FixedStrings_6e1ca0, GameText_6e1ca0, HandleRefObject_6e1ca0, AnimationEventSink_6e1ca0, MagicTargetPart_6e1ca0, DefaultAction_6e1ca0 and its values, MoveModeBits_6e1ca0 and its values, kDenied, Report6e2250, Function5503f0, Function674890, Function673b60, GetDefaultAction154440, FlashMeter98dbe0, ShowNotification991a30, GetWeaponTypeInUse, IsBowOrCrossbow, IsBolt, kNonBoltBit, flags, GetSingleton, HasReference, IsDefaultAction, g_player31df300, g_actionChecker31df410, g_noBoltsText20aea78, g_noArrowsText20aea60, Unk_*, Slot*, unk*, a_*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../skyrim_shared/actors/ActionInput_675110.h"
#include "../../skyrim_shared/forms/TESForm_6b3a20.h"

enum class ActorValue : std::uint32_t
{
    kStamina = 0x1A
};

enum class WEAPON_TYPE : std::uint32_t
{
    kBow = 7,
    kCrossbow = 9
};

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kNormal = 0
};

enum class ATTACK_STATE_ENUM : std::uint32_t
{
    kNone = 0
};

enum class WEAPON_STATE : std::uint32_t
{
    kDrawn = 3
};

// The actions that are checked here, as numbers of the game's default objects. What each one is for is a guess from its checks.
enum class DefaultAction_6e1ca0 : std::uint32_t
{
    kRightPowerAttack = 0x2D,
    kRightAttack = 0x31,
    kSneak = 0x3B,
    kSprintStart = 0x41,
    kDraw = 0x43,
    kRagdollInstant = 0x6A,
    kRagdollStart = 0x6B,
    kGetUp = 0x6C,
    kDeath = 0x6E
};

// The ways of moving that are asked for here.
enum MoveModeBits_6e1ca0 : std::uint16_t
{
    kSprinting = 0x100,
    kSneaking = 0x200,
    kSwimming = 0x400
};

// Names a reference without holding it.
struct BSPointerHandle
{
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}

    std::uint32_t handle;  // 00
};

// The engine's table of shared names.
class FixedStrings_6e1ca0
{
public:
    static FixedStrings_6e1ca0* GetSingleton();  // callee at 0x1544f0

    std::uint64_t unk000[0xAF];  // 000
    BSFixedString unk578;        // 578
};
static_assert(offsetof(FixedStrings_6e1ca0, unk578) == 0x578, "FixedStrings_6e1ca0::unk578 offset");

class HandleRefObject_6e1ca0
{
public:
    virtual ~HandleRefObject_6e1ca0();  // 00

    std::uint32_t refCount;  // 08
};

class AnimationEventSink_6e1ca0
{
public:
    virtual ~AnimationEventSink_6e1ca0();  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11();
    virtual bool GetGraphVariableImpl3(const BSFixedString& a_name, bool& a_out) const;  // 12
};

// A reference placed in the world. Partial view.
class TESObjectREFR : public TESForm, public HandleRefObject_6e1ca0, public AnimationEventSink_6e1ca0, public IAnimationGraphManagerHolder
{
public:
    virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40();
    virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46();
    virtual void Unk_47(); virtual void Unk_48(); virtual void Unk_49(); virtual void Unk_4A(); virtual void Unk_4B(); virtual void Unk_4C();
    virtual void Unk_4D(); virtual void Unk_4E(); virtual void Unk_4F(); virtual void Unk_50(); virtual void Unk_51(); virtual void Unk_52();
    virtual void Unk_53(); virtual void Unk_54(); virtual void Unk_55(); virtual void Unk_56(); virtual void Unk_57(); virtual void Unk_58();
    virtual void Unk_59(); virtual void Unk_5A(); virtual void Unk_5B(); virtual void Unk_5C(); virtual void Unk_5D(); virtual void Unk_5E();
    virtual void Unk_5F(); virtual void Unk_60(); virtual void Unk_61(); virtual void Unk_62(); virtual void Unk_63(); virtual void Unk_64();
    virtual void Unk_65(); virtual void Unk_66(); virtual void Unk_67(); virtual void Unk_68(); virtual void Unk_69(); virtual void Unk_6A();
    virtual void Unk_6B(); virtual void Unk_6C(); virtual void Unk_6D(); virtual void Unk_6E(); virtual void Unk_6F(); virtual void Unk_70();
    virtual void Unk_71(); virtual void Unk_72(); virtual void Unk_73(); virtual void Unk_74();
    virtual WEAPON_TYPE GetWeaponTypeInUse();  // 75
    virtual void Unk_76(); virtual void Unk_77(); virtual void Unk_78(); virtual void Unk_79(); virtual void Unk_7A(); virtual void Unk_7B();
    virtual void Unk_7C(); virtual void Unk_7D(); virtual void Unk_7E(); virtual void Unk_7F(); virtual void Unk_80(); virtual void Unk_81();
    virtual void Unk_82(); virtual void Unk_83(); virtual void Unk_84(); virtual void Unk_85(); virtual void Unk_86(); virtual void Unk_87();
    virtual void Unk_88(); virtual void Unk_89(); virtual void Unk_8A(); virtual void Unk_8B(); virtual void Unk_8C(); virtual void Unk_8D();
    virtual void Unk_8E(); virtual void Unk_8F(); virtual void Unk_90(); virtual void Unk_91(); virtual void Unk_92(); virtual void Unk_93();
    virtual void Unk_94(); virtual void Unk_95(); virtual void Unk_96(); virtual void Unk_97(); virtual void Unk_98(); virtual void Unk_99();
    virtual void Unk_9A(); virtual void Unk_9B(); virtual void Unk_9C(); virtual void Unk_9D();
    virtual class TESAmmo* GetCurrentAmmo() const;  // 9E

    BSPointerHandle CreateRefHandle();  // callee at 0x2f60c0

    std::uint64_t unk040[12];  // 040
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class MagicTargetPart_6e1ca0
{
public:
    virtual ~MagicTargetPart_6e1ca0();  // 00

    std::uint64_t unk08[2];  // 08
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                        // 00
    virtual float GetActorValue(ActorValue a_value);  // 01
};

// Movement, life and attack state.
class ActorState
{
public:
    struct ActorState1
    {
        std::uint32_t     unk00 : 14;            // 0:00
        SIT_SLEEP_STATE   sitSleepState : 4;     // 0:14
        std::uint32_t     unk18 : 10;            // 0:18
        ATTACK_STATE_ENUM meleeAttackState : 4;  // 0:28
    };

    struct ActorState2
    {
        std::uint32_t unk00 : 5;         // 0:00
        WEAPON_STATE  weaponState : 3;   // 0:05
        std::uint32_t wantBlocking : 1;  // 0:08
        std::uint32_t unk09 : 23;        // 0:09
    };

    virtual ~ActorState();  // 00

    bool DoGetMoveModeBits(std::uint16_t a_bits) const;  // callee at 0x6e1530

    SIT_SLEEP_STATE   GetSitSleepState() const { return actorState1.sitSleepState; }
    ATTACK_STATE_ENUM GetAttackState() const { return actorState1.meleeAttackState; }
    WEAPON_STATE      GetWeaponState() const { return actorState2.weaponState; }
    bool              IsBlocking() const { return actorState2.wantBlocking; }

    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0C
};

class TESObjectWEAP;

// A character or a creature. Partial view.
class Actor : public TESObjectREFR, public MagicTargetPart_6e1ca0, public ActorValueOwner, public ActorState
{
public:
    bool           IsInRagdollState() const;           // callee at 0x687c20
    bool           IsOnMount() const;                  // callee at 0x285a30
    bool           IsOverEncumbered() const;           // callee at 0x685fc0
    bool           Function674890() const;             // callee at 0x674890; a state in which one cannot sprint
    bool           Function673b60() const;             // callee at 0x673b60; whether the actor fights in water
    TESObjectWEAP* GetEquippedWeapon(bool a_leftHand);  // callee at 0x6ca140
};

inline bool IsBowOrCrossbow(WEAPON_TYPE a_type)
{
    return a_type == WEAPON_TYPE::kBow || a_type == WEAPON_TYPE::kCrossbow;
}

// A weapon. Partial view.
class TESObjectWEAP : public TESForm
{
public:
    WEAPON_TYPE GetWeaponType() const { return static_cast<WEAPON_TYPE>(animationType); }

    std::uint8_t unk020[0x17D];  // 020
    std::uint8_t animationType;  // 19D
};
static_assert(offsetof(TESObjectWEAP, animationType) == 0x19D, "TESObjectWEAP::animationType offset");

// An arrow or a bolt. Partial view.
class TESAmmo : public TESForm
{
public:
    static constexpr std::uint32_t kNonBoltBit = 2;  // of the flags

    bool IsBolt() const { return ((flags >> kNonBoltBit) & 1) == 0; }

    std::uint64_t unk020[31];  // 020
    std::uint8_t  flags;       // 118
};

// An action that an actor is about to take, and what comes of it.
class ActionData_6e1ca0 : public ActionInput
{
public:
    static constexpr std::int32_t kDenied = -1;

    BSFixedString animEvent;        // 28
    BSFixedString targetAnimEvent;  // 30
    std::int32_t  result;           // 38
};
static_assert(offsetof(ActionData_6e1ca0, result) == 0x38, "ActionData_6e1ca0::result offset");

class ActionLog_6e1ca0
{
public:
    void Report6e2250(ActionData_6e1ca0* a_action, bool a_played);  // callee at 0x6e2250
};

class ActionChecker_6e1ca0
{
public:
    bool Function5503f0(const BSPointerHandle& a_handle);  // callee at 0x5503f0; whether an animation shared with others has the reference

    bool HasReference(TESObjectREFR* a_ref) { return Function5503f0(a_ref->CreateRefHandle()); }
};

// A text of the game's settings.
class GameText_6e1ca0
{
public:
    virtual ~GameText_6e1ca0();  // 00

    const char* text;  // 08
    const char* name;  // 10
};

extern Actor*                g_player31df300;          // data at 0x31df300
extern ActionChecker_6e1ca0* g_actionChecker31df410;  // data at 0x31df410
extern GameText_6e1ca0       g_noBoltsText20aea78;    // data at 0x20aea78
extern GameText_6e1ca0       g_noArrowsText20aea60;   // data at 0x20aea60

BGSAction* GetDefaultAction154440(DefaultAction_6e1ca0 a_action);                                        // callee at 0x154440

// Tells whether an action is the one that the game uses for a purpose.
inline bool IsDefaultAction(const BGSAction* a_action, DefaultAction_6e1ca0 a_default)
{
    return a_action == GetDefaultAction154440(a_default);
}

void       FlashMeter98dbe0(ActorValue a_value);                                                         // callee at 0x98dbe0
void       ShowNotification991a30(const char* a_text, const char* a_sound, bool a_cancelIfAlreadyQueued);  // callee at 0x991a30

bool Function6e1ca0(ActionLog_6e1ca0* a_log, ActionData_6e1ca0* a_data);  // compared: 0x6e1ca0
