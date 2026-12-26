// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, Actor, ActorState, ActorState2, WEAPON_STATE, weaponState, DrawWeaponMagicHands, currentProcess, TESForm, formType, FormType, TESObjectWEAP, PlayerCamera, cameraTarget, UpdateThirdPerson, GetHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::IsOnMount, SendHUDMessage::PopHUDMode: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorProcess, GetEquippedRightHand, GetEquippedLeftHand: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// Function728500, CreateRefHandle17e4b0, GetRightWeapon, GetLeftWeapon, IsTarget, SetWeaponState, ProcessValue728500, Function66fe00: GUESS(low)
// PlayerCharacter: GUESS(low); a partial view of the class the merged units declare
// g_nullHandle219e55c, g_playerCamera31a5478, g_player31df300, g_player3230778, g_modeName191c180, SlotNN, StateSlotNN, all parameters and the members not named above: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

// A handle is kept as its plain number here.
extern const std::uint32_t g_nullHandle219e55c;                          // 0x219e55c
void CreateRefHandle17e4b0(std::uint32_t& a_handle, Actor* a_actor);  // callee at 0x17e4b0, declared only

enum class FormType : std::uint8_t
{
    Weapon = 0x29
};

class TESForm
{
public:
    std::uint8_t unk00[0x1A];  // 00
    FormType     formType;     // 1A
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class TESObjectWEAP : public TESForm
{
};

// What the process is told twice here, once with the flag and once without it.
struct ProcessValue728500
{
    std::uint32_t kind;  // 00
    bool          flag;  // 04
};

class ActorProcess
{
public:
    TESForm* GetEquippedRightHand();  // callee at 0x6eb4b0, merged in ActorProcess_6e9330.cpp
    TESForm* GetEquippedLeftHand();   // callee at 0x6eb4a0, merged in ActorProcess.cpp
    void Function728500(const ProcessValue728500& a_value);  // callee at 0x728500; the merged unit forwards without a parameter
};

enum class WEAPON_STATE : std::uint32_t
{
    kSheathed = 0,
    kWantToDraw = 1,
    kDrawing = 2,
    kDrawn = 3,
    kWantToSheathe = 4,
    kSheathing = 5
};

class ActorState
{
public:
    struct ActorState2
    {
        std::uint32_t unk00 : 5;        // bits 0 to 4
        WEAPON_STATE  weaponState : 3;  // bits 5 to 7
        std::uint32_t unk08 : 24;       // bits 8 to 31
    };

    virtual ~ActorState();  // 00
    virtual void StateSlot01();  // 01
    virtual void StateSlot02();  // 02
    virtual void StateSlot03();  // 03
    virtual void StateSlot04();  // 04
    virtual void StateSlot05();  // 05
    virtual void StateSlot06();  // 06
    virtual void StateSlot07();  // 07
    virtual void StateSlot08();  // 08
    virtual void StateSlot09();  // 09
    virtual void StateSlot0A();  // 0A
    virtual void StateSlot0B();  // 0B
    virtual void StateSlot0C();  // 0C
    virtual void StateSlot0D();  // 0D
    virtual void StateSlot0E();  // 0E
    virtual void StateSlot0F();  // 0F
    virtual void StateSlot10();  // 10
    virtual void StateSlot11();  // 11
    virtual void StateSlot12();  // 12
    virtual void StateSlot13();  // 13
    virtual void StateSlot14();  // 14
    virtual void StateSlot15(bool a_value);  // 15

    // Sets what the actor is doing with its weapons.
    void SetWeaponState(WEAPON_STATE a_state) { actorState2.weaponState = a_state; }

    std::uint32_t actorState1;  // 08
    ActorState2   actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// The storage before the state base is opaque; only the virtual functions called here have a signature.
class Actor
{
public:
    virtual ~Actor();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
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
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void DrawWeaponMagicHands(bool a_draw);  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4(TESObjectWEAP* a_weapon, std::uint32_t a_arg2, bool a_leftHand);  // B4

    bool IsOnMount() const;  // callee at 0x285a30, merged in Actor_285a30.cpp

    // The weapon in the right hand, or null when that hand holds none.
    TESObjectWEAP* GetRightWeapon()
    {
        TESForm* const form = currentProcess ? currentProcess->GetEquippedRightHand() : nullptr;
        if (form && form->formType == FormType::Weapon) {
            return static_cast<TESObjectWEAP*>(form);
        }
        return nullptr;
    }

    // The weapon in the left hand, or null when that hand holds none.
    TESObjectWEAP* GetLeftWeapon()
    {
        TESForm* const form = currentProcess ? currentProcess->GetEquippedLeftHand() : nullptr;
        if (form && form->formType == FormType::Weapon) {
            return static_cast<TESObjectWEAP*>(form);
        }
        return nullptr;
    }

    // The handle of this actor, or the null handle when none was ever made.
    std::uint32_t GetHandle()
    {
        if ((handleRefCount & 0x3FF) == 0) {
            return g_nullHandle219e55c;
        }
        std::uint32_t handle;
        CreateRefHandle17e4b0(handle, this);
        return handle;
    }

    std::uint8_t  unk08[0x20];     // 08
    std::uint32_t handleRefCount;  // 28
    std::uint8_t  unk2C[0x94];     // 2C
    ActorState    state;           // C0
    std::uint8_t  unkD0[0x28];     // D0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, handleRefCount) == 0x28, "Actor::handleRefCount offset");
static_assert(offsetof(Actor, state) == 0xC0, "Actor::state offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class PlayerCamera
{
public:
    void UpdateThirdPerson(bool a_weaponDrawn);  // callee at 0x8fb5a0, merged in PlayerCamera_8fb5a0.cpp

    // True when the camera follows the actor.
    bool IsTarget(Actor* a_actor) const { return a_actor->GetHandle() == cameraTarget; }

    std::uint8_t  unk00[0x3C];   // 00
    std::uint32_t cameraTarget;  // 3C
};
static_assert(offsetof(PlayerCamera, cameraTarget) == 0x3C, "PlayerCamera::cameraTarget offset");

extern PlayerCamera* g_playerCamera31a5478;  // 0x31a5478
extern Actor*        g_player31df300;        // 0x31df300
extern const char    g_modeName191c180[];    // 0x191c180

namespace SendHUDMessage
{
    void PopHUDMode(const char* a_modeName);  // callee at 0x9350a0, declared only
}

class Character : public Actor
{
public:
    void Function66fe00();  // compared: 0x66fe00
};

// Declared only as far as this unit needs it: the player is an actor.
class PlayerCharacter : public Character
{
};

extern PlayerCharacter* g_player3230778;  // 0x3230778
