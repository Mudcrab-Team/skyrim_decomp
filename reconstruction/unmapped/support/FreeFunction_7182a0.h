// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and sibling names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; handles, the counted base and the list come from the included headers.
// BSHandleRefObject, NiPointer, BSPointerHandle, HandleManager17ebe0, BSSimpleList, MemoryManager: declared and labelled in the included headers
// Character_7182a0, CharacterHandle_7182a0, a_other, handle, Position_7182a0, x, y, z, Offence_7182a0, kLastPettyType, GetVictim, victim, IsPetty, type, refCount, unk0C, unk10, faction, unk48, OffenceList_7182a0, Dialogue_7182a0, unk00, unk20, state, ExtraData_7182a0, GetOffences_164df0, GetBounty_164c20, GetDialogue_164cc0, Membership_7182a0, leader, Behavior_7182a0, GameForm_7182a0, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E: GUESS(low)
// Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C: GUESS(low)
// Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F, Slot70, Slot71, Slot72, Slot73, Slot74, Slot75, Slot76, Slot77, Slot78, Slot79, Slot7A, Slot7B, Slot7C, Slot7D, Slot7E, Slot7F, Slot80, Slot81, Slot82, Slot83, Slot84, Slot85, Slot86, Slot87, Slot88, Slot89, Slot8A: GUESS(low)
// Slot8B, Slot8C, Slot8D, Slot8E, Slot8F, Slot90, Slot91, Slot92, Slot93, Slot94, Slot95, Slot96, Slot97, Slot98, Slot99, Slot9A, Slot9B, Slot9C, Slot9D, Slot9E, Slot9F, SlotA0, SlotA1, SlotA2, SlotA3, SlotA4, SlotA5, SlotA6, SlotA7, SlotA8, SlotA9, SlotAA, SlotAB, SlotAC, SlotAD, SlotAE, SlotAF, SlotB0, SlotB1, SlotB2, SlotB3, SlotB4, SlotB5, SlotB6, SlotB7, SlotB8, SlotB9, SlotBA, SlotBB, SlotBC, SlotBD, SlotBE, SlotBF, SlotC0, SlotC1, SlotC2, SlotC3, SlotC4, SlotC5, SlotC6, SlotC7, SlotC8: GUESS(low)
// SlotC9, SlotCA, SlotCB, SlotCC, SlotCD, SlotCE, SlotCF, SlotD0, SlotD1, SlotD2, SlotD3, SlotD4, SlotD5, SlotD6, SlotD7, SlotD8, SlotD9, SlotDA, SlotDB, SlotDC, SlotDD, LeaveFurniture, unk08, kSeeksPlayer, IsSeated_679460, a_changing, Faces_674dc0, TurnTo_6a5bf0, a_position, a_tolerance, GetHandle_2f60c0, RaiseAlarm_68fb70, a_offence, a_arg2, a_arg3, a_arg4, GetBase, base, unk30, unk50, position, unk60, extra, unk88, flags, unkEC, unkF0, behavior, talkTarget, unk104, unk108, membership: GUESS(low)
// Plan_7182a0, IsInPlace, a_character, NearState_7182a0, unk000, waitTime, unk204, unk208, distanceSquared, unk27C, unk280, unk458, hasGreeted, GetPlan_6e9a80, SetTarget_6e9750, a_target, Travel_6e9fd0, a_step, a_arg5, IsTalking_6e96e0, SetTalking_6e96b0, a_talking, Greet_6f45c0, a_type, a_subtype, a_arg6, a_arg7, a_arg8, a_arg9, Notify_6f0800, a_reason, a_base, GoToStep_6e9cd0, AdvanceStep_6e9b70, a_count, nearState, unk18, unk110, target, OffenceBook_7182a0, Forget_7822b0, MakeHandle_17e4b0: GUESS(low)
// a_handle, Settle_23b240, a_bounty, a_offender, a_leader, a_faction, g_emptyHandle_7182a0, g_playerHandle_7182a0, g_player_7182a0, g_offenceBook_7182a0, g_talkWait_7182a0, g_frameTime_7182a0, Function7182a0, a_behavior, kWaitNotStarted, kDefaultTolerance, kFarDistanceSquared, kStepNear, kStepFar, kGreetType, kGreetSubtype, kGreetReason, kDialogueDone, GetPlayerHandle, GetHandleOf, plan, GetSmartPointer, node, offence, offender, dialogue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "leaves/SimpleListDeletingDtor.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Character_7182a0;

// Names a character without keeping it alive.
class CharacterHandle_7182a0 : public BSPointerHandle<Character_7182a0>
{
public:
    CharacterHandle_7182a0() {}
    CharacterHandle_7182a0(const CharacterHandle_7182a0& a_other) { handle = a_other.handle; }

    bool operator==(const CharacterHandle_7182a0& a_other) const { return handle == a_other.handle; }
};

// A place in the world.
struct Position_7182a0
{
    Position_7182a0(const Position_7182a0& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Something a character did that others may report.
class Offence_7182a0
{
public:
    // The types up to this one are settled with the guard.
    static constexpr std::uint32_t kLastPettyType = 1;

    ~Offence_7182a0();  // callee at 0x7b6e80

    CharacterHandle_7182a0 GetVictim() const { return victim; }
    bool                   IsPetty() const { return type <= kLastPettyType; }

    std::uint32_t          refCount;  // 00
    std::uint32_t          type;      // 04
    CharacterHandle_7182a0 victim;    // 08
    std::uint32_t          unk0C;     // 0C
    std::uint64_t          unk10[6];  // 10
    void*                  faction;   // 40
    std::uint64_t          unk48[6];  // 48
};
static_assert(sizeof(Offence_7182a0) == 0x78, "Offence_7182a0 size");

using OffenceList_7182a0 = BSSimpleList<Offence_7182a0*>;

// What a character is saying.
struct Dialogue_7182a0
{
    std::uint64_t unk00[4];  // 00
    std::uint32_t unk20;     // 20
    std::uint8_t  state;     // 24
};

// The extra data of a character.
class ExtraData_7182a0
{
public:
    OffenceList_7182a0* GetOffences_164df0();  // callee at 0x164df0
    void*               GetBounty_164c20();    // callee at 0x164c20
    Dialogue_7182a0*    GetDialogue_164cc0();  // callee at 0x164cc0

    std::uint64_t unk00[3];  // 00
};

// Where a character belongs.
struct Membership_7182a0
{
    std::uint64_t     unk00[26];  // 00
    Character_7182a0* leader;     // D0
};

class Behavior_7182a0;

// The first base of a character. Partial virtual table.
class GameForm_7182a0
{
public:
    virtual ~GameForm_7182a0();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual void Slot70();
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void Slot84();
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void Slot98();
    virtual void Slot99();
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();
    virtual void SlotA2();
    virtual void SlotA3();
    virtual void SlotA4();
    virtual void SlotA5();
    virtual void SlotA6();
    virtual void SlotA7();
    virtual void SlotA8();
    virtual void SlotA9();
    virtual void SlotAA();
    virtual void SlotAB();
    virtual void SlotAC();
    virtual void SlotAD();
    virtual void SlotAE();
    virtual void SlotAF();
    virtual void SlotB0();
    virtual void SlotB1();
    virtual void SlotB2();
    virtual void SlotB3();
    virtual void SlotB4();
    virtual void SlotB5();
    virtual void SlotB6();
    virtual void SlotB7();
    virtual void SlotB8();
    virtual void SlotB9();
    virtual void SlotBA();
    virtual void SlotBB();
    virtual void SlotBC();
    virtual void SlotBD();
    virtual void SlotBE();
    virtual void SlotBF();
    virtual void SlotC0();
    virtual void SlotC1();
    virtual void SlotC2();
    virtual void SlotC3();
    virtual void SlotC4();
    virtual void SlotC5();
    virtual void SlotC6();
    virtual void SlotC7();
    virtual void SlotC8();
    virtual void SlotC9();
    virtual void SlotCA();
    virtual void SlotCB();
    virtual void SlotCC();
    virtual void SlotCD();
    virtual void SlotCE();
    virtual void SlotCF();
    virtual void SlotD0();
    virtual void SlotD1();
    virtual void SlotD2();
    virtual void SlotD3();
    virtual void SlotD4();
    virtual void SlotD5();
    virtual void SlotD6();
    virtual void SlotD7();
    virtual void SlotD8();
    virtual void SlotD9();
    virtual void SlotDA();
    virtual void SlotDB();
    virtual void SlotDC();
    virtual void SlotDD();
    virtual void LeaveFurniture();  // DE; guess from the test in front of the call

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(GameForm_7182a0) == 0x20, "GameForm_7182a0 size");

// A character of the game, which can be the player. Partial view.
class Character_7182a0 : public GameForm_7182a0, public BSHandleRefObject
{
public:
    static constexpr std::uint32_t kSeeksPlayer = 1 << 15;

    bool IsSeated_679460(bool a_changing);                             // callee at 0x679460
    bool Faces_674dc0(const Character_7182a0* a_other) const;          // callee at 0x674dc0
    bool TurnTo_6a5bf0(Position_7182a0 a_position, float a_tolerance);  // callee at 0x6a5bf0
    CharacterHandle_7182a0 GetHandle_2f60c0();                         // callee at 0x2f60c0
    void RaiseAlarm_68fb70(Offence_7182a0* a_offence, std::int32_t a_arg2, bool a_arg3, Character_7182a0* a_arg4);  // callee at 0x68fb70

    void* GetBase() const { return base; }

    std::uint64_t          unk30[2];    // 030
    void*                  base;        // 040
    std::uint64_t          unk48;       // 048
    std::uint32_t          unk50;       // 050
    Position_7182a0        position;    // 054
    std::uint64_t          unk60[2];    // 060
    ExtraData_7182a0       extra;       // 070
    std::uint64_t          unk88[12];   // 088
    std::uint32_t          flags;       // 0E8
    std::uint32_t          unkEC;       // 0EC
    std::uint64_t          unkF0;       // 0F0
    Behavior_7182a0*       behavior;    // 0F8
    CharacterHandle_7182a0 talkTarget;  // 100
    std::uint32_t          unk104;      // 104
    std::uint64_t          unk108[12];  // 108
    Membership_7182a0*     membership;  // 168
};
static_assert(offsetof(Character_7182a0, extra) == 0x70, "Character_7182a0 extra offset");
static_assert(offsetof(Character_7182a0, flags) == 0xE8, "Character_7182a0 flags offset");
static_assert(offsetof(Character_7182a0, membership) == 0x168, "Character_7182a0 membership offset");

// The plan a character follows. Partial virtual table.
class Plan_7182a0
{
public:
    virtual ~Plan_7182a0();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual bool IsInPlace(Character_7182a0* a_character, void* a_arg2);  // 3D; guess from the travel that follows a false result
};

// The part of the behavior that only nearby characters have.
struct NearState_7182a0
{
    std::uint64_t unk000[64];  // 000
    float         waitTime;    // 200
    std::uint32_t unk204;      // 204
    std::uint64_t unk208[14];  // 208
    float         distanceSquared;    // 278
    std::uint32_t unk27C;      // 27C
    std::uint64_t unk280[59];  // 280
    std::uint8_t  unk458[3];   // 458
    bool          hasGreeted;  // 45B
};
static_assert(offsetof(NearState_7182a0, distanceSquared) == 0x278, "NearState_7182a0 distanceSquared offset");
static_assert(offsetof(NearState_7182a0, hasGreeted) == 0x45B, "NearState_7182a0 hasGreeted offset");

// What a character does at the moment. Partial view.
class Behavior_7182a0
{
public:
    Plan_7182a0* GetPlan_6e9a80();                                                                // callee at 0x6e9a80
    void SetTarget_6e9750(Character_7182a0* a_character, const CharacterHandle_7182a0& a_target);  // callee at 0x6e9750
    void Travel_6e9fd0(Character_7182a0* a_character, bool a_arg2, bool a_arg3, std::int32_t a_step, bool a_arg5);  // callee at 0x6e9fd0
    bool IsTalking_6e96e0();                                                                      // callee at 0x6e96e0
    void SetTalking_6e96b0(bool a_talking);                                                       // callee at 0x6e96b0
    void Greet_6f45c0(Character_7182a0* a_character, std::int32_t a_type, std::int32_t a_subtype, Character_7182a0* a_target, void* a_arg5, bool a_arg6, bool a_arg7, bool a_arg8, bool a_arg9);  // callee at 0x6f45c0
    void Notify_6f0800(Character_7182a0* a_character, std::int32_t a_reason, void* a_base, Character_7182a0* a_target);  // callee at 0x6f0800
    void GoToStep_6e9cd0(Character_7182a0* a_character, bool a_arg2, std::int32_t a_step, bool a_arg4);  // callee at 0x6e9cd0
    void AdvanceStep_6e9b70(Character_7182a0* a_character, std::int32_t a_count);                  // callee at 0x6e9b70

    std::uint64_t          unk00[2];   // 000
    NearState_7182a0*      nearState;  // 010
    std::uint64_t          unk18[31];  // 018
    std::uint32_t          unk110;     // 110
    CharacterHandle_7182a0 target;     // 114
};
static_assert(offsetof(Behavior_7182a0, target) == 0x114, "Behavior_7182a0 target offset");

// Keeps the offences of the whole world.
class OffenceBook_7182a0
{
public:
    void Forget_7822b0(Offence_7182a0* a_offence);  // callee at 0x7822b0
};

void MakeHandle_17e4b0(CharacterHandle_7182a0* a_handle, Character_7182a0* a_character);  // callee at 0x17e4b0
void Settle_23b240(void* a_bounty, Character_7182a0* a_offender, Character_7182a0* a_leader, void* a_faction, bool a_arg5, bool a_arg6);  // callee at 0x23b240

extern CharacterHandle_7182a0 g_emptyHandle_7182a0;   // rva: 0x219e55c
extern CharacterHandle_7182a0 g_playerHandle_7182a0;  // rva: 0x3230774
extern Character_7182a0*      g_player_7182a0;        // rva: 0x3230778
extern OffenceBook_7182a0*    g_offenceBook_7182a0;   // rva: 0x219e570
extern float                  g_talkWait_7182a0;      // rva: 0x20a0790
extern float                  g_frameTime_7182a0;     // rva: 0x3275608

void Function7182a0(Behavior_7182a0* a_behavior, Character_7182a0* a_character);  // compared: 0x7182a0
