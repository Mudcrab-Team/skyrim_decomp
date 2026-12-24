// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; 2013 linker map symbol names; the public Fallout 4 sibling decompilation; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets, virtual slots, the memory context and the order of the calls read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_0_o2.cpp:436
// Adapted bodies: AIProcess::ProcessCustom and BSTSmartPointer::~BSTSmartPointer, from the counterparts in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_0_o2.cpp:436 (CC0-1.0)
// AIProcess::ProcessCustom, AIProcess::SetProcedureEvalTimer, AIProcess::VisitProcedureTree, IVisitProcedures::Visit, TESPackage::GetSchedule: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IVisitProcedures, BGSVisitProceduresProcess: EXE_RTTI
// Calendar::GetDay, AIProcess::AddToProcedureIndexRunning, TESPackage::GetCustomPackageData, BSPathingRequest, BSPathingRequest::GetType, BSPathingRequest::goal, BSPathingGoal, BSPathingGoal::normalizeSpeedAtGoal: CRASHLOGGER_PDB(59818@2026.10.24)
// Calendar, TESForm, TESObjectREFR, AIProcess, AIProcess::high, AIProcess::currentPackage, ActorPackage, ActorPackage::package, TESPackage, TESPackage::packSched, PackageSchedule, TESCustomPackageData, TESCustomPackageData::alwaysRecheckConditions, HighProcessData, Actor, Actor::GetMount, a_actor, a_mount, IProcedure, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::GetRunOncePackage: SYMBOLS(tesv-2013-map)
// AIProcess::GetRunningPackage7220d0, GetStopMovingRequestType4f96b0, GetRotateRequestType4f90c0, Actor::GetPathingRequest6a5bc0, Actor::GetStrideScale6860d0, Actor::SetPackageDoneDay69fe70, BGSProcessContext, kProcedureMemoryContext, g_procedureEvalInterval20a0ec8, g_calendar21a05d0, BSPathingRequest::refCount, BSTSmartPointer::ptr, gapXX, unkXX, AIProcess::GetProcedureEvalTimer, BGSVisitProceduresProcess::maintainSpeedThroughGoal, TESPackage::IsOncePerDay, PackageSchedule::duration, a_newPackage, a_packageDone, a_seconds, a_timer, a_package, a_visitor, a_evaluate, a_delta, a_procedure, a_context, a_request, a_doubled, a_plain, a_day: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142796430.cpp:121 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; the destructor here follows the one in src/f4staging/f4blk_140e30000_0_o2.cpp, the file named above; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/MemoryContextScope.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class IProcedure;
class BGSProcessContext;
struct HighProcessData;

// The merged skyrim_shared/world/Calendar.h declares GetDay with a 32-bit result. The call here passes on only
// the low byte, as a function with a one-byte result is used, so the class is declared again with that type.
class Calendar
{
public:
    std::int8_t GetDay() const;  // callee at 0x645fc0, declared only
};

extern Calendar* g_calendar21a05d0;

struct BSPathingGoal
{
    std::uint8_t gap00[72];             // 00
    float        normalizeSpeedAtGoal;  // 48
    std::uint8_t gap4C[4];              // 4C
};
static_assert(sizeof(BSPathingGoal) == 0x50, "BSPathingGoal size");

class BSPathingRequest
{
public:
    virtual ~BSPathingRequest();            // 00
    virtual std::uint32_t GetType() const;  // 01

    long          refCount;   // 08
    std::uint8_t  gap0C[60];  // 0C
    BSPathingGoal goal;       // 48
};
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "BSPathingRequest::goal offset");

std::uint32_t GetStopMovingRequestType4f96b0();  // callee at 0x4f96b0, declared only
std::uint32_t GetRotateRequestType4f90c0();      // callee at 0x4f90c0, declared only

// Shares an object that counts its references; the last holder deletes it.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}
    ~BSTSmartPointer()
    {
        T* const held = ptr;
        // the count is shared across threads
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

class TESCustomPackageData
{
public:
    std::uint8_t gap00[58];                // 00
    bool         alwaysRecheckConditions;  // 3A
};
static_assert(offsetof(TESCustomPackageData, alwaysRecheckConditions) == 0x3A, "TESCustomPackageData::alwaysRecheckConditions offset");

struct PackageSchedule
{
    std::uint8_t gap00[8];  // 00
    std::int32_t duration;  // 08
};
static_assert(sizeof(PackageSchedule) == 0xC, "PackageSchedule size");

class TESPackage
{
public:
    TESCustomPackageData* GetCustomPackageData() const;  // callee at 0x499c10, declared only
    bool                  IsOncePerDay() const;          // callee at 0x497320, declared only

    const PackageSchedule* GetSchedule() const { return &packSched; }

    std::uint8_t    gap00[80];  // 00
    PackageSchedule packSched;  // 50
};
static_assert(offsetof(TESPackage, packSched) == 0x50, "TESPackage::packSched offset");

// The package an actor runs and the state of that run.
struct ActorPackage
{
    std::uint64_t unk00;      // 00
    TESPackage*   package;    // 08
    std::uint8_t  gap10[32];  // 10
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

class IVisitProcedures
{
public:
    virtual ~IVisitProcedures() {}                                                      // 00
    virtual void Visit(IProcedure* a_procedure, BGSProcessContext& a_context) const = 0;  // 01
};

// Runs each procedure of a package and notes whether the actor keeps its speed at the end of the path.
class BGSVisitProceduresProcess : public IVisitProcedures
{
public:
    BGSVisitProceduresProcess() : maintainSpeedThroughGoal(false) {}

    void Visit(IProcedure* a_procedure, BGSProcessContext& a_context) const override;  // 01

    bool maintainSpeedThroughGoal;  // 08
};
static_assert(sizeof(BGSVisitProceduresProcess) == 0x10, "BGSVisitProceduresProcess size");

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t gap08[24];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
public:
    bool  GetPathingRequest6a5bc0(BSTSmartPointer<BSPathingRequest>& a_request) const;  // callee at 0x6a5bc0, declared only
    bool  GetMount(NiPointer<Actor>& a_mount);                                          // callee at 0x6d3890, declared only
    float GetStrideScale6860d0(bool a_doubled, bool a_plain);                           // callee at 0x6860d0, declared only
    void  SetPackageDoneDay69fe70(TESPackage* a_package, std::int8_t a_day);            // callee at 0x69fe70, declared only
};

class AIProcess
{
public:
    // the allocation context while procedures run
    static constexpr std::uint32_t kProcedureMemoryContext = 0x73;

    void ProcessCustom(Actor* a_actor, bool a_newPackage, bool a_packageDone, float a_seconds);  // compared: 0x6ee580

    float         GetProcedureEvalTimer() const;                                    // callee at 0x6f5e80, declared only
    void          SetProcedureEvalTimer(float a_timer);                             // callee at 0x6f5ea0, declared only
    ActorPackage* GetRunningPackage7220d0();                                        // callee at 0x7220d0, declared only
    TESPackage*   GetRunOncePackage() const;                                        // callee at 0x721f50, declared only
    void          AddToProcedureIndexRunning(Actor* a_actor, std::int32_t a_delta);  // callee at 0x6e9b70, declared only

    // callee at 0x6e7dd0, declared only
    bool VisitProcedureTree(
        Actor&            a_actor,
        ActorPackage&     a_package,
        IVisitProcedures& a_visitor,
        float             a_seconds,
        bool              a_evaluate,
        bool              a_packageDone);

    std::uint8_t     gap00[16];       // 00
    HighProcessData* high;            // 10
    ActorPackage     currentPackage;  // 18
};
static_assert(offsetof(AIProcess, currentPackage) == 0x18, "AIProcess::currentPackage offset");

extern float g_procedureEvalInterval20a0ec8;
