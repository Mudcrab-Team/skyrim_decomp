// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; sibling and CrashLogger names as merged units use them; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the handle and smart pointer types come from skyrim_shared/refs/BSPointerHandleLookup.h, and callee names follow skyrim/ai/Actor.h and unmapped/support/FreeFunction_6f49f0.h.
// BSSoundHandle, soundID, assumeValid, actorState1, actorState2, BGSScene, GetCurrentScene, IsDead, IsInCombat, GetDistanceBetweenSquared, boolBits, boolFlags, TESTopic, TESTopicInfo, BGSDialogueBranch: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle::IsValid, DoGetMoveModeBits, IsAlarmed, GetDetectionCalculatedValue: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorState_7042a0, TESObjectREFR_7042a0, Actor_7042a0, PlayerCharacter_7042a0, TESPackage_7042a0, ActorProcess_7042a0, IsKnockedDown, GetRunOncePackage, ProcessGreet, Function7042a0, ReferenceForm_7042a0, Slot00 to SlotE2, VoiceFile_7042a0, countAndState, GetState, IsQueued, IsIdle, kWaiting, kLoading, kFinished, kStateMask, MiddleHighProcessData_7042a0, queuedDialogue, greetTimer, voice, voiceFile, isGreeting, stopGreeting, middleHigh, package, target, packType, Function691aa0, Function6a2460: GUESS(low)
// Function696a40, Function674970, Function67ded0, Function756930, SayQueuedDialogue, Function41fa20, TestBit, g_player_7042a0, g_noSound20cc2f0, g_greetDistance209ffc8, g_unk323042c, g_greetTimeMax209fa70, g_greetTimeMin209fa58, g_secondsSinceLastFrame3275608, IsSleeping, IsUnconscious, IsTrespassing, IsUnk458, IsUnk459, IsGreeting, HasQueuedDialogue, GetVoice, GetUnk314, IsVoiceFileIdle, IsAnyUnk158Set, kSitSleepMask, kSleeping, kLifeStateMask, kUnconscious, kTrespassingBit, kDetectionPriority: GUESS(low)
// kDialogueType, kDialogueSubtype, magicTargetFlags, state, found, i, k<name>, a_<name>, unk<offset>: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

// Tells whether bit a_bit of a_flags is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class BGSScene;
class BGSDialogueBranch;
class TESTopic;
class TESTopicInfo;

// A sound that may still be playing.
class BSSoundHandle
{
public:
    bool IsValid() const;  // callee at 0xcc9730

    std::uint32_t soundID;      // 00
    bool          assumeValid;  // 04
    std::uint32_t state;        // 08
};
static_assert(sizeof(BSSoundHandle) == 0x0C, "BSSoundHandle size");

extern const BSSoundHandle g_noSound20cc2f0;  // data at 0x20cc2f0

class ActorState_7042a0
{
public:
    static constexpr std::uint32_t kSitSleepMask = 0xF << 14;
    static constexpr std::uint32_t kSleeping = 7 << 14;
    static constexpr std::uint32_t kLifeStateMask = 0xF << 21;
    static constexpr std::uint32_t kUnconscious = 3 << 21;

    virtual ~ActorState_7042a0();  // 00

    bool DoGetMoveModeBits(std::uint16_t a_bits) const;  // callee at 0x6e1530

    bool IsSleeping() const { return (actorState1 & kSitSleepMask) == kSleeping; }
    bool IsUnconscious() const { return (actorState1 & kLifeStateMask) == kUnconscious; }

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState_7042a0) == 0x10, "ActorState_7042a0 size");

// The form part of a placed reference, with the slots a reference and an actor add to it.
class ReferenceForm_7042a0
{
public:
    virtual void Slot00();  // 00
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
    virtual BGSScene* GetCurrentScene() const;  // 4A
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
    virtual bool IsDead(bool a_notEssential) const;  // 99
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
    virtual void SlotA6();  // A6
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
    virtual void SlotB4();  // B4
    virtual void SlotB5();  // B5
    virtual void SlotB6();  // B6
    virtual void SlotB7();  // B7
    virtual void SlotB8();  // B8
    virtual void SlotB9();  // B9
    virtual void SlotBA();  // BA
    virtual void SlotBB();  // BB
    virtual void SlotBC();  // BC
    virtual void SlotBD();  // BD
    virtual void SlotBE();  // BE
    virtual void SlotBF();  // BF
    virtual void SlotC0();  // C0
    virtual void SlotC1();  // C1
    virtual void SlotC2();  // C2
    virtual void SlotC3();  // C3
    virtual void SlotC4();  // C4
    virtual void SlotC5();  // C5
    virtual void SlotC6();  // C6
    virtual void SlotC7();  // C7
    virtual void SlotC8();  // C8
    virtual void SlotC9();  // C9
    virtual void SlotCA();  // CA
    virtual void SlotCB();  // CB
    virtual void SlotCC();  // CC
    virtual void SlotCD();  // CD
    virtual void SlotCE();  // CE
    virtual void SlotCF();  // CF
    virtual void SlotD0();  // D0
    virtual void SlotD1();  // D1
    virtual void SlotD2();  // D2
    virtual void SlotD3();  // D3
    virtual void SlotD4();  // D4
    virtual void SlotD5();  // D5
    virtual void SlotD6();  // D6
    virtual void SlotD7();  // D7
    virtual void SlotD8();  // D8
    virtual void SlotD9();  // D9
    virtual void SlotDA();  // DA
    virtual void SlotDB();  // DB
    virtual void SlotDC();  // DC
    virtual void SlotDD();  // DD
    virtual void SlotDE();  // DE
    virtual void SlotDF();  // DF
    virtual void SlotE0();  // E0
    virtual void SlotE1();  // E1
    virtual void SlotE2();  // E2
    virtual bool IsInCombat() const;  // E3

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(ReferenceForm_7042a0) == 0x20, "ReferenceForm_7042a0 size");

class TESObjectREFR_7042a0 : public ReferenceForm_7042a0, public BSHandleRefObject
{
public:
    static constexpr std::uint8_t kMagicTargetUnk1 = 1 << 1;

    float GetDistanceBetweenSquared(const TESObjectREFR_7042a0* a_other, bool a_ignoreDisabled, bool a_ignoreWorldspace) const;  // callee at 0x2f41e0

    std::uint8_t unk30[0x80];       // 30
    std::uint8_t magicTargetFlags;  // B0
    std::uint8_t unkB1[0x0F];       // B1
};
static_assert(offsetof(TESObjectREFR_7042a0, magicTargetFlags) == 0xB0, "TESObjectREFR_7042a0::magicTargetFlags offset");

class Actor_7042a0 : public TESObjectREFR_7042a0, public ActorState_7042a0
{
public:
    static constexpr std::uint16_t kMoveModeUnk10 = 1 << 10;
    static constexpr std::int32_t  kDetectionPriority = 3;
    static constexpr std::uint32_t kUnk24 = 1 << 24;
    static constexpr std::uint32_t kTrespassingBit = 12;

    bool         IsAlarmed() const;                                                      // callee at 0x681d60
    bool         Function691aa0();                                                       // callee at 0x691aa0
    bool         IsKnockedDown() const;                                                  // callee at 0x687a20
    std::int32_t GetDetectionCalculatedValue(Actor_7042a0* a_target, std::int32_t a_priority);  // callee at 0x6a2520
    bool         Function6a2460(Actor_7042a0* a_target, std::int32_t a_priority);               // callee at 0x6a2460
    bool         Function696a40();                                                       // callee at 0x696a40
    bool         Function674970(std::uint32_t a_flag);                                   // callee at 0x674970
    void         Function67ded0(TESTopicInfo* a_topicInfo);                              // callee at 0x67ded0

    bool IsTrespassing() const { return TestBit(boolFlags, kTrespassingBit); }

    std::uint8_t  unkD0[0x18];    // D0
    std::uint32_t boolBits;       // E8
    std::uint8_t  unkEC[0x118];   // EC
    std::uint32_t boolFlags;      // 204
};
static_assert(offsetof(Actor_7042a0, actorState1) == 0xC8, "Actor_7042a0::actorState1 offset");
static_assert(offsetof(Actor_7042a0, boolBits) == 0xE8, "Actor_7042a0::boolBits offset");
static_assert(offsetof(Actor_7042a0, boolFlags) == 0x204, "Actor_7042a0::boolFlags offset");

class PlayerCharacter_7042a0 : public Actor_7042a0
{
public:
    bool Function756930() const;  // callee at 0x756930

    std::uint8_t unk208[0x9E1];  // 208
    std::uint8_t : 6;            // BE9
    std::uint8_t unkBE9_6 : 1;   // BE9
};

extern NiPointer<PlayerCharacter_7042a0> g_player_7042a0;  // data at 0x3230778

// A file the game loads in the background; its state sits in the top bits of the count.
class VoiceFile_7042a0
{
public:
    static constexpr std::uint32_t kWaiting = 1u << 28;
    static constexpr std::uint32_t kLoading = 2u << 28;
    static constexpr std::uint32_t kFinished = 5u << 28;
    static constexpr std::uint32_t kStateMask = 7u << 28;

    std::uint32_t GetState() const { return countAndState & kStateMask; }

    bool IsQueued() const
    {
        const std::uint32_t state = GetState();
        return state == kWaiting || state == kLoading;
    }

    bool IsIdle() const
    {
        const std::uint32_t state = GetState();
        return state == kFinished || state == 0;
    }

    std::uint8_t unk00[0x0C];  // 00
    // volatile: the loader's threads change the word atomically while the game reads it
    volatile std::uint32_t countAndState;  // 0C
};
static_assert(offsetof(VoiceFile_7042a0, countAndState) == 0x0C, "VoiceFile_7042a0::countAndState offset");

// What an actor needs while it is simulated closely. Partial view.
struct MiddleHighProcessData_7042a0
{
    std::uint8_t      unk000[0x158];       // 000
    bool              unk158[6];           // 158
    std::uint8_t      unk15E[0xF2];        // 15E
    std::uint32_t     queuedDialogue;      // 250
    std::uint8_t      unk254[0x44];        // 254
    float             greetTimer;          // 298
    std::uint8_t      unk29C[0x60];        // 29C
    BSSoundHandle     voice;               // 2FC
    std::uint8_t      unk308[0x0C];        // 308
    float             unk314;              // 314
    std::uint8_t      unk318[0xA0];        // 318
    VoiceFile_7042a0* voiceFile;           // 3B8
    std::uint8_t      unk3C0[0x94];        // 3C0
    bool              isGreeting;          // 454
    std::uint8_t      unk455[3];           // 455
    bool              unk458;              // 458
    bool              unk459;              // 459
    std::uint8_t      unk45A[2];           // 45A
    std::uint8_t      stopGreeting;        // 45C
};
static_assert(offsetof(MiddleHighProcessData_7042a0, queuedDialogue) == 0x250, "queuedDialogue offset");
static_assert(offsetof(MiddleHighProcessData_7042a0, greetTimer) == 0x298, "greetTimer offset");
static_assert(offsetof(MiddleHighProcessData_7042a0, voice) == 0x2FC, "voice offset");
static_assert(offsetof(MiddleHighProcessData_7042a0, unk314) == 0x314, "unk314 offset");
static_assert(offsetof(MiddleHighProcessData_7042a0, voiceFile) == 0x3B8, "voiceFile offset");
static_assert(offsetof(MiddleHighProcessData_7042a0, isGreeting) == 0x454, "isGreeting offset");
static_assert(offsetof(MiddleHighProcessData_7042a0, stopGreeting) == 0x45C, "stopGreeting offset");

class TESPackage_7042a0
{
public:
    static constexpr std::uint8_t kUnk12 = 0x12;

    std::uint8_t unk00[0x24];  // 00
    std::uint8_t packType;     // 24
};
static_assert(offsetof(TESPackage_7042a0, packType) == 0x24, "TESPackage_7042a0::packType offset");

// What an actor is doing. Partial view.
class ActorProcess_7042a0
{
public:
    static constexpr std::uint32_t kDialogueType = 7;
    static constexpr std::uint32_t kDialogueSubtype = 0x5E;

    TESPackage_7042a0* GetRunOncePackage() const;  // callee at 0x721f50
    bool        ProcessGreet(Actor_7042a0* a_actor, std::uint32_t a_type, std::uint32_t a_subtype, TESObjectREFR_7042a0* a_target, BGSDialogueBranch* a_branch,
               bool a_forceSubtitle, bool a_stop, bool a_queue, bool a_sayCallback);  // callee at 0x6f45c0
    bool        ProcessGreet(Actor_7042a0* a_actor, TESTopic* a_topic, TESTopicInfo* a_topicInfo, bool a_forceSubtitle, bool a_stop, bool a_queue,
               bool a_sayCallback);  // callee at 0x6e9d90
    void        SayQueuedDialogue(Actor_7042a0* a_actor);  // callee at 0x6f49f0

    bool IsUnk459() const { return middleHigh ? middleHigh->unk459 : false; }
    bool IsUnk458() const { return middleHigh ? middleHigh->unk458 : false; }
    bool IsGreeting() const { return middleHigh && middleHigh->isGreeting; }
    const BSSoundHandle& GetVoice() const { return middleHigh ? middleHigh->voice : g_noSound20cc2f0; }
    bool HasQueuedDialogue() const { return middleHigh && middleHigh->queuedDialogue != 0; }
    float GetUnk314() const { return middleHigh ? middleHigh->unk314 : 0.0f; }
    bool IsVoiceFileIdle() const { return middleHigh && middleHigh->voiceFile ? middleHigh->voiceFile->IsIdle() : false; }

    // Tells whether one of the five flags after the first is set; without data they count as set.
    bool IsAnyUnk158Set() const
    {
        bool found = true;
        if (middleHigh) {
            found = false;
            for (std::int64_t i = 5; i >= 1 && !found; --i) {
                found = middleHigh->unk158[i];
            }
        }
        return found;
    }

    std::uint8_t                          unk00[0x10];  // 000
    MiddleHighProcessData_7042a0*         middleHigh;   // 010
    std::uint8_t                          unk18[8];     // 018
    TESPackage_7042a0*                    package;      // 020
    std::uint8_t                          unk28[0xEC];  // 028
    BSPointerHandle<TESObjectREFR_7042a0> target;       // 114
};
static_assert(offsetof(ActorProcess_7042a0, middleHigh) == 0x10, "ActorProcess_7042a0::middleHigh offset");
static_assert(offsetof(ActorProcess_7042a0, package) == 0x20, "ActorProcess_7042a0::package offset");
static_assert(offsetof(ActorProcess_7042a0, target) == 0x114, "ActorProcess_7042a0::target offset");

float Function41fa20(float a_min, float a_max);  // callee at 0x41fa20; a random number between the two

extern float         g_greetDistance209ffc8;          // data at 0x209ffc8
extern std::uint32_t g_unk323042c;                    // data at 0x323042c
extern float         g_greetTimeMax209fa70;           // data at 0x209fa70
extern float         g_greetTimeMin209fa58;           // data at 0x209fa58
extern float         g_secondsSinceLastFrame3275608;  // data at 0x3275608

void Function7042a0(ActorProcess_7042a0* a_process, Actor_7042a0* a_actor);  // compared: 0x7042a0
