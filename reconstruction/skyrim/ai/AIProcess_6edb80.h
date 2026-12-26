// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; CommonLibSSE-NG names; CrashLogger PDB names; sibling bodies named by the origin check only, not opened).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_0_o2.cpp:256
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ProcessAcquire_Low, CheckIfHasObject_LowOrMiddleHigh, ProcessActivate_Low, ProcessEscort_Low: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AIProcess::AddToProcedureIndexRunning, AIProcess::SetProcedureIndexRunning, PackageTarget::GetTargReference, TESPackage::GetInitialTargetCount: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectLIGH, TESBoundObject: EXE_RTTI
// AIProcess, TESPackage, PackageTarget, PACKAGE_DATA, packFlags, packType, interruptOverrideType, maxSpeed, foBehaviorFlags, packageSpecificFlags, packData, Actor, TESForm, TESObjectREFR, FormType, formType, IsActorAtLocation, procedureType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetFlag, GetPackFlag, targetHandle, package, packageTarget, lightFlags, duration, Function7200b0, Function675520, kPackageEscort, kPackageEat, kPackageActivate, kPackageAcquire, kProcedure24, kProcessMiddleHigh, unk00 to unk5C: GUESS(low)
// objectReference: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); its member data.objectReference
// Adapted bodies: TESPackage::GetPackFlag (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_0_o2.cpp:228 (TestFlag there), CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_0_o2.cpp:228 (TESPackage::GetPackFlag)
// Adapted bodies: TESObjectLIGH::GetFlag (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_0_o2.cpp:138 (TestFlag there), CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_0_o2.cpp:138 (TESObjectLIGH::GetFlag)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_5_f4.cpp:19 resembles TESPackage::GetPackFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

enum class FormType : std::uint8_t
{
    Activator = 0x18,
    Container = 0x1C,
    Door = 0x1D,
    Light = 0x1F,
    Static = 0x22,
    StaticCollection = 0x23,
    Grass = 0x25,
    Tree = 0x26,
    Flora = 0x27,
    Furniture = 0x28,
    NPC = 0x2B,
    LeveledNPC = 0x2C,
    ActorCharacter = 0x3E
};

class TESForm
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A

    std::uint8_t unk08[0x12];  // 08
    FormType formType;         // 1A
    std::uint8_t unk1B[5];     // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
};

class TESObjectLIGH : public TESBoundObject
{
public:
    bool GetFlag(std::uint32_t a_bit) const { return ((lightFlags >> a_bit) & 1) != 0; }

    std::uint8_t unk20[0xCC];  // 20
    std::uint32_t lightFlags;  // EC
};
static_assert(offsetof(TESObjectLIGH, lightFlags) == 0xEC, "TESObjectLIGH::lightFlags offset");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];         // 30
    TESBoundObject* objectReference;  // 40
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");

class Actor : public TESObjectREFR
{
public:
    std::int32_t Function675520() const;  // compared callee: 0x675520; guess: how closely the actor is processed
};

class PackageTarget
{
public:
    BSPointerHandle<TESObjectREFR> GetTargReference() const;  // compared callee: 0x4a6610
};

struct PACKAGE_DATA
{
    std::uint32_t packFlags;             // 00
    std::uint8_t packType;               // 04
    std::uint8_t interruptOverrideType;  // 05
    std::uint8_t maxSpeed;               // 06
    std::uint8_t unk07;                  // 07
    std::uint16_t foBehaviorFlags;       // 08
    std::uint16_t packageSpecificFlags;  // 0A
};
static_assert(sizeof(PACKAGE_DATA) == 0xC, "PACKAGE_DATA size");

class TESPackage : public TESForm
{
public:
    static constexpr std::uint8_t kPackageEscort = 2;
    static constexpr std::uint8_t kPackageEat = 3;
    static constexpr std::uint8_t kPackageActivate = 8;
    static constexpr std::uint8_t kPackageAcquire = 16;
    static constexpr std::int32_t kProcedure24 = 24;

    virtual bool IsActorAtLocation(Actor* a_actor, bool a_arg1, float a_radius, bool a_arg2);  // 3B
    std::int32_t GetInitialTargetCount();                                                      // compared callee: 0x49c430

    bool GetPackFlag(std::uint32_t a_bit) const { return ((packData.packFlags >> a_bit) & 1) != 0; }

    PACKAGE_DATA packData;         // 20
    std::uint8_t unk2C[0x14];      // 2C
    PackageTarget* packageTarget;  // 40
    std::uint8_t unk48[0x10];      // 48
    std::int32_t duration;         // 58
    std::uint8_t unk5C[0x7C];      // 5C
    std::int32_t procedureType;    // D8
};
static_assert(offsetof(TESPackage, packageTarget) == 0x40, "TESPackage::packageTarget offset");
static_assert(offsetof(TESPackage, duration) == 0x58, "TESPackage::duration offset");
static_assert(offsetof(TESPackage, procedureType) == 0xD8, "TESPackage::procedureType offset");

class AIProcess
{
public:
    void Function7200b0(Actor* a_actor);                                       // callee at 0x7200b0, declared only; guess: finds the target of the running package
    void AddToProcedureIndexRunning(Actor* a_actor, std::int32_t a_procedures);  // compared callee: 0x6e9b70

    void SetProcedureIndexRunning(std::int32_t a_procedures);                      // compared callee: 0x6e9ae0
    bool CheckIfHasObject_LowOrMiddleHigh(Actor* a_actor, std::int32_t a_count);   // callee at 0x732930, declared only
    void ProcessEscort_Low(Actor* a_actor);                                        // callee at 0x6ee810, declared only
    void ProcessActivate_Low(Actor* a_actor, bool a_arg);                          // callee at 0x6ed650, declared only
    void ProcessAcquire_Low(Actor* a_actor);                                       // compared: 0x6edb80

    static constexpr std::int32_t kProcessMiddleHigh = 2;

    std::uint8_t unk00[0x20];                     // 000
    TESPackage* package;                          // 020
    std::uint8_t unk28[0xEC];                     // 028
    BSPointerHandle<TESObjectREFR> targetHandle;  // 114
};
static_assert(offsetof(AIProcess, targetHandle) == 0x114, "AIProcess::targetHandle offset");
