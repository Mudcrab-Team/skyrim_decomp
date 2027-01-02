// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the list and the handle lookup come from the included headers, labelled there.
// Actor, TESObjectREFR, sitSleepState, kIsSleeping: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// AIProcess, MiddleHighProcessData, HighProcessData, StopInteractingQuick, SetCurrentActionComplete, ClearFurniture, AddToProcedureIndexRunning: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views
// Form_7199e0, Function7199e0, IsPlaceFree, GetOwner, IsSittingOrSleeping, InitiateGetUpPackage, GetFaceData, SetEyesClosed, DidPathingFail, SetTarget, FindBedChairs, ProcessActivate, StartSitSleep, GetOccupiedFurniture, FaceData_7199e0, BSRandom_7199e0, GetSingleton, Next, UnsignedInt, every SlotNN and unkNN, ObjectRefHandle, bedChairs, occupiedFurniture, eyesClosed, target, middleHigh, high, CreateRefHandle_7199e0, CountItems_7199e0, HasItems_7199e0, GetItemAt_7199e0, GetRefHandle_7199e0, InvalidHandle_7199e0, g_invalidHandle219e55c, kSleepRetryDelay_7199e0, kNoFurnitureMarker_7199e0, a_ parameters: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_183090.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

// The base of everything that the game data describes. Partial view.
class Form_7199e0
{
public:
    virtual ~Form_7199e0();  // 00

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Form_7199e0) == 0x20, "Form_7199e0 size");

// A bed or a chair; only the members used here are declared.
class TESObjectREFR : public Form_7199e0, public BSHandleRefObject
{
public:
    bool     IsPlaceFree(bool a_unreserved);  // callee at 0x2ff6d0
    Form_7199e0* GetOwner();                      // callee at 0x300440
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");

// A number that stands for a reference.
class ObjectRefHandle : public BSPointerHandle<TESObjectREFR>
{
public:
    ObjectRefHandle() {}
    ObjectRefHandle(const ObjectRefHandle& a_rhs) { handle = a_rhs.handle; }

    ObjectRefHandle& operator=(const ObjectRefHandle& a_rhs)
    {
        handle = a_rhs.handle;
        return *this;
    }

    explicit operator bool() const { return handle != 0; }
};
static_assert(sizeof(ObjectRefHandle) == 0x4, "ObjectRefHandle size");

// What moves the face of an actor.
class FaceData_7199e0
{
public:
    void SetEyesClosed(bool a_closed, bool a_now);  // callee at 0x424410

    std::uint8_t unk000[0x21A];  // 000
    bool         eyesClosed;     // 21A
};
static_assert(offsetof(FaceData_7199e0, eyesClosed) == 0x21A, "eyesClosed offset");

// Partial view: the slots up to the last one that is called, and the sit and sleep state.
class Actor
{
public:
    static constexpr std::uint32_t kIsSleeping = 7;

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
    virtual FaceData_7199e0* GetFaceData();  // 63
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
    virtual void InitiateGetUpPackage();  // DE

    void StopInteractingQuick(bool a_quick);      // callee at 0x6d2a40
    bool IsSittingOrSleeping(bool a_ignoreMount);  // callee at 0x679460
    bool DidPathingFail();                        // callee at 0x6a69e0

    std::uint64_t unk008[0x18];        // 008
    std::uint32_t unk0C8 : 14;         // 0C8
    std::uint32_t sitSleepState : 4;
    std::uint32_t unk0C8_18 : 14;
};

class MiddleHighProcessData
{
public:
    std::uint64_t                unk000[0x14];       // 000
    BSSimpleList<TESObjectREFR*> bedChairs;          // 0A0
    std::uint64_t                unk0B0[0x2B];       // 0B0
    ObjectRefHandle              occupiedFurniture;  // 208
};
static_assert(offsetof(MiddleHighProcessData, bedChairs) == 0xA0, "bedChairs offset");
static_assert(offsetof(MiddleHighProcessData, occupiedFurniture) == 0x208, "occupiedFurniture offset");

class HighProcessData
{
public:
    std::uint32_t unk000[0xB3];  // 000
    float         unk2CC;        // 2CC
};
static_assert(offsetof(HighProcessData, unk2CC) == 0x2CC, "unk2CC offset");

class AIProcess
{
public:
    void FindBedChairs(Actor* a_actor, bool a_sit, TESObjectREFR* a_near);                    // callee at 0x72b070
    void SetTarget(Actor* a_actor, const ObjectRefHandle& a_target);                          // callee at 0x6e9750
    bool ProcessActivate(Actor* a_actor, bool a_arg);                                         // callee at 0x70dce0
    void SetCurrentActionComplete(bool a_complete);                                           // callee at 0x6e96b0
    void ClearFurniture(Actor* a_actor);                                                      // callee at 0x71fec0
    void StartSitSleep(Actor* a_actor, std::uint32_t a_state, const ObjectRefHandle& a_furniture, std::uint32_t a_marker);  // callee at 0x7246a0
    void AddToProcedureIndexRunning(Actor* a_actor, std::int32_t a_delta);                    // callee at 0x6e9b70

    ObjectRefHandle GetOccupiedFurniture() const { return middleHigh->occupiedFurniture; }

    void*                  unk000;          // 000
    MiddleHighProcessData* middleHigh;      // 008
    HighProcessData*       high;            // 010
    std::uint32_t          unk018[0x3F];    // 018
    ObjectRefHandle        target;          // 114
};
static_assert(offsetof(AIProcess, target) == 0x114, "target offset");

class BSRandom_7199e0
{
public:
    static BSRandom_7199e0* GetSingleton();    // callee at 0x1ea850
    std::uint32_t Next(std::uint32_t a_limit);  // callee at 0xce44e0

    // A random number from the generator of the game.
    static std::uint32_t UnsignedInt(std::uint32_t a_limit)
    {
        BSRandom_7199e0* const generator = GetSingleton();
        return generator->Next(a_limit);
    }
};

extern const ObjectRefHandle g_invalidHandle219e55c;  // data at 0x219e55c

ObjectRefHandle CreateRefHandle_7199e0(TESObjectREFR* a_ref);                        // callee at 0x17e640
std::uint32_t   CountItems_7199e0(const BSSimpleList<TESObjectREFR*>* a_list);                  // callee at 0x71e790

// Takes an actor to a free bed and lets it lie down.
void Function7199e0(AIProcess* a_process, Actor* a_actor);  // compared: 0x7199e0
