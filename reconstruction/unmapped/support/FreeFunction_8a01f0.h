// Source exposure: mixed (community declarations through bscore/MemoryManager.h and skyrim/ai/combat/CombatActorRef.h; through skyrim/ai/combat/CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations; CrashLogger PDB layouts through CombatSearchInfo_813880.h and CombatCoverSearchResult_8145f0.h; the pinned image listing).
// Code origin: written from scratch for this repository over the included headers; combat path request/policy/wrapper classes follow reconstruction/unmapped/support/FreeFunction_8bc7f0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: GPL-3.0 declarations are only included via CombatBehaviorThread.h; nothing here is adapted from them.
// Adapted bodies: RefPtr_8a01f0 copy constructor and Attach follow AttachedReference in reconstruction/bscore/CountedReference.h (this project, MIT).
// MemoryManager, Actor, CombatController, CombatActorRef, CombatActorLock, NiPointer, NiPoint3, ActorHandle, CombatBehaviorThread, g_currentThread_tls_0x6a0: declared and labelled in the included headers
// CombatBehaviorController, CurrentController_8a01f0, CombatPathingRequest_8a01f0, SmartPtr_8a01f0, RefPtr_8a01f0, CombatPathSpeedController_8a01f0, CombatRefObject_8a01f0, CombatSearchInfo_8a01f0, CombatCoverSearch_8a01f0, CombatCoverLocation_8a01f0, CombatCoverSearchResult_8a01f0, CombatPath_8a01f0, CombatPathingGoalPolicy_8a01f0, CombatPathingGoalPolicyFindHideCover_8a01f0, CombatPathingSearchPolicy_8a01f0, CombatPathingSearchPolicyStandard_8a01f0, CombatPathRequest_8a01f0, CombatPathRequestGeneric_8a01f0, CombatPathDestination_8a01f0, CombatPathDestinationNone_8a01f0, CombatPathT_8a01f0, FleeCoverState_8a01f0, ActorHasAvoidFlag_8a01f0, AddFleeAvoidNodes_8a01f0, g_fleeCoverRadius_8a01f0, g_fleePathParam_8a01f0: GUESS(low) STANDIN
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"
#include "../../skyrim/ai/combat/CombatActorRef.h"
#include "../../skyrim/ai/combat/CombatBehaviorThread.h"

class CombatBehaviorController
{
public:
    std::uint64_t unk00[4];              // 00
    CombatController* combatController;  // 20
};
static_assert(offsetof(CombatBehaviorController, combatController) == 0x20, "CombatBehaviorController::combatController offset");

inline CombatController* CurrentController_8a01f0()
{
    const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    return thread->controller->combatController;
}

class CombatPathingRequest_8a01f0
{
public:
    virtual ~CombatPathingRequest_8a01f0();  // 00

    void IncRef()
    {
        // Reference count is shared across combat worker threads.
        _InterlockedIncrement(&refCount08);
    }

    void DecRef()
    {
        // Reference count is shared across combat worker threads.
        if (_InterlockedExchangeAdd(&refCount08, -1) == 1) {
            delete this;
        }
    }

    void SetFlag20(bool a_set)
    {
        if (a_set) {
            actorAttributesDataD0 |= 0x20u;
        } else {
            actorAttributesDataD0 &= ~0x20u;
        }
    }

    long refCount08;                      // 08
    std::uint32_t unk0C;                  // 0C
    std::uint64_t unk10[24];              // 10
    std::uint32_t actorAttributesDataD0;  // D0
};
static_assert(offsetof(CombatPathingRequest_8a01f0, refCount08) == 0x08, "CombatPathingRequest_8a01f0::refCount08 offset");
static_assert(offsetof(CombatPathingRequest_8a01f0, actorAttributesDataD0) == 0xD0, "CombatPathingRequest_8a01f0::actorAttributesDataD0 offset");

template <class T>
class SmartPtr_8a01f0
{
public:
    SmartPtr_8a01f0() : ptr(nullptr) {}

    SmartPtr_8a01f0(const SmartPtr_8a01f0& a_other) : ptr(a_other.ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }

    ~SmartPtr_8a01f0()
    {
        if (ptr) {
            ptr->DecRef();
        }
    }

    T* ptr;  // 00
};
static_assert(sizeof(SmartPtr_8a01f0<CombatPathingRequest_8a01f0>) == 0x8, "SmartPtr_8a01f0 size");

class CombatPathSpeedController_8a01f0
{
public:
    void IncRef();  // declared only
    void DecRef();  // declared only
};

class CombatRefObject_8a01f0
{
public:
    virtual ~CombatRefObject_8a01f0();  // 00
    virtual void DeleteThis();          // 01
    virtual void Slot02();              // 02
    virtual void Slot03();              // 03
    virtual void Slot04();              // 04

    void IncRefCount()
    {
        // Reference count is shared across combat worker threads.
        _InterlockedIncrement(&refCount08);
    }

    void DecRefCount()
    {
        // Reference count is shared across combat worker threads.
        if (_InterlockedExchangeAdd(&refCount08, -1) == 1) {
            DeleteThis();
        }
    }

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    long refCount08;     // 08
    std::uint32_t unk0C; // 0C
};
static_assert(sizeof(CombatRefObject_8a01f0) == 0x10, "CombatRefObject_8a01f0 size");

class CombatSearchInfo_8a01f0
{
public:
    CombatSearchInfo_8a01f0(CombatController* a_controller, std::uint32_t a_type, float a_value14, float a_value18);  // callee: 0x813880
    ~CombatSearchInfo_8a01f0();                                                                                        // callee: 0x813af0

    ActorHandle searcher;          // 00
    std::uint32_t type;            // 04
    float radius;                  // 08
    float height;                  // 0C
    std::uint8_t coverLevel;       // 10
    std::uint8_t eyeCoverLevel;    // 11
    float unk14;                   // 14
    float unk18;                   // 18
    NiPoint3 attackerPosition;     // 1C
    NiPoint3 targetPosition;       // 28
    void* arrayData;               // 38
    std::uint32_t arrayCapacity;   // 40
    std::uint32_t unk44;           // 44
    std::uint32_t arraySize;       // 48
    CombatController* controller;  // 50
};
static_assert(sizeof(CombatSearchInfo_8a01f0) == 0x58, "CombatSearchInfo_8a01f0 size");

class CombatCoverSearchResult_8a01f0;

class CombatCoverSearch_8a01f0 : public CombatRefObject_8a01f0
{
public:
    explicit CombatCoverSearch_8a01f0(const CombatSearchInfo_8a01f0& a_info);  // callee: 0x814110
    ~CombatCoverSearch_8a01f0() override;                                      // 00

    CombatSearchInfo_8a01f0 info;            // 10
    CombatCoverSearchResult_8a01f0* result;  // 68
    std::uint32_t unk70;                     // 70
    std::uint32_t unk74;                     // 74
    std::uint32_t unk78;                     // 78
    std::uint32_t unk7C;                     // 7C
    std::uint32_t unk80;                     // 80
    std::uint32_t unk84;                     // 84
};
static_assert(sizeof(CombatCoverSearch_8a01f0) == 0x88, "CombatCoverSearch_8a01f0 size");

class CombatCoverLocation_8a01f0 : public CombatRefObject_8a01f0
{
};

class CombatCoverSearchResult_8a01f0 : public CombatRefObject_8a01f0
{
public:
    explicit CombatCoverSearchResult_8a01f0(CombatCoverSearch_8a01f0* a_search);  // callee: 0x8145f0
    ~CombatCoverSearchResult_8a01f0() override;                                   // 00

    NiPointer<CombatCoverSearch_8a01f0> search;      // 10
    NiPointer<CombatCoverLocation_8a01f0> location;  // 18
};
static_assert(sizeof(CombatCoverSearchResult_8a01f0) == 0x20, "CombatCoverSearchResult_8a01f0 size");

class CombatPath_8a01f0 : public CombatRefObject_8a01f0
{
public:
    explicit CombatPath_8a01f0(Actor* a_actor);  // callee: 0x8d8ba0
    ~CombatPath_8a01f0() override;               // 00

    virtual CombatPathingRequest_8a01f0* GetRequest();  // 05

    void Start();                                  // callee: 0x8d9000
    void SetSpeed(std::uint32_t a_speed);          // callee: 0x8d95e0
    void SetFloatParam(float a_value);             // callee: 0x8d9ca0
    void BuildRequest();                           // callee: 0x8da190

    std::uint32_t actorHandle10;                                          // 10
    std::uint32_t state14;                                                // 14
    std::uint32_t lastState18;                                            // 18
    std::uint32_t speed1C;                                                // 1C
    float pathRetryTimer20[2];                                            // 20
    float timer28[2];                                                     // 28
    SmartPtr_8a01f0<CombatPathSpeedController_8a01f0> speedController30;  // 30
};
static_assert(sizeof(CombatPath_8a01f0) == 0x38, "CombatPath_8a01f0 size");

template <class T>
class RefPtr_8a01f0
{
public:
    RefPtr_8a01f0() : ptr(nullptr) {}

    RefPtr_8a01f0(T* a_ptr) : ptr(a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRefCount();
        }
    }

    RefPtr_8a01f0(const RefPtr_8a01f0& a_other) : ptr(a_other.ptr)
    {
        Attach(a_other.ptr);
    }

    ~RefPtr_8a01f0()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    void Attach(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRefCount();
        }
        ptr = a_ptr;
    }

    RefPtr_8a01f0& operator=(T* a_rhs)
    {
        if (ptr != a_rhs) {
            T* const old = ptr;
            Attach(a_rhs);
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

class CombatPathingGoalPolicy_8a01f0
{
};

class CombatPathingGoalPolicyFindHideCover_8a01f0 : public CombatPathingGoalPolicy_8a01f0
{
public:
    explicit CombatPathingGoalPolicyFindHideCover_8a01f0(const RefPtr_8a01f0<CombatCoverSearch_8a01f0>& a_search)
        : coverSearch(a_search.get())
    {
    }

    RefPtr_8a01f0<CombatCoverSearch_8a01f0> coverSearch;  // 00
};
static_assert(sizeof(CombatPathingGoalPolicyFindHideCover_8a01f0) == 0x8, "CombatPathingGoalPolicyFindHideCover_8a01f0 size");

class CombatPathingSearchPolicy_8a01f0
{
};

class CombatPathingSearchPolicyStandard_8a01f0 : public CombatPathingSearchPolicy_8a01f0
{
public:
    CombatPathingSearchPolicyStandard_8a01f0()
        : unk00(nullptr)
        , unk08(false)
        , unk09(false)
        , unk0B(false)
    {
    }

    void* unk00;  // 00
    bool unk08;   // 08
    bool unk09;   // 09
    bool unk0A;   // 0A
    bool unk0B;   // 0B
};
static_assert(sizeof(CombatPathingSearchPolicyStandard_8a01f0) == 0x10, "CombatPathingSearchPolicyStandard_8a01f0 size");

template <class T>
class CombatPathRequest_8a01f0
{
public:
    SmartPtr_8a01f0<T> pathingRequest;  // 00
};

class CombatPathRequestGeneric_8a01f0 : public CombatPathRequest_8a01f0<CombatPathingRequest_8a01f0>
{
public:
    CombatPathRequestGeneric_8a01f0(
        const CombatPathingGoalPolicyFindHideCover_8a01f0& a_goal,
        const CombatPathingSearchPolicyStandard_8a01f0& a_search)
        : CombatPathRequest_8a01f0<CombatPathingRequest_8a01f0>()
        , goalPolicy(a_goal)
        , searchPolicy(a_search)
    {
    }

    CombatPathingGoalPolicyFindHideCover_8a01f0 goalPolicy;  // 08
    CombatPathingSearchPolicyStandard_8a01f0 searchPolicy;   // 10
};
static_assert(sizeof(CombatPathRequestGeneric_8a01f0) == 0x20, "CombatPathRequestGeneric_8a01f0 size");

class CombatPathDestination_8a01f0
{
};

class CombatPathDestinationNone_8a01f0 : public CombatPathDestination_8a01f0
{
};

class CombatPathT_8a01f0
    : public CombatPath_8a01f0
    , public CombatPathRequestGeneric_8a01f0
    , public CombatPathDestinationNone_8a01f0
{
public:
    CombatPathT_8a01f0(Actor* a_actor, const CombatPathRequestGeneric_8a01f0& a_request)
        : CombatPath_8a01f0(a_actor)
        , CombatPathRequestGeneric_8a01f0(a_request)
    {
    }
};
static_assert(sizeof(CombatPathT_8a01f0) == 0x60, "CombatPathT_8a01f0 size");

extern float g_fleeCoverRadius_8a01f0;      // data: 0x20a3580
extern float g_fleePathParam_8a01f0;        // data: 0x20a3598

bool ActorHasAvoidFlag_8a01f0(Actor* a_actor);                        // callee: 0x673b00
void AddFleeAvoidNodes_8a01f0(CombatPath_8a01f0* a_path, float a_max);  // callee: 0x89f020

class FleeCoverState_8a01f0
{
public:
    void Function8a01f0();  // compared: 0x8a01f0

    RefPtr_8a01f0<CombatPath_8a01f0> path;                      // 00
    RefPtr_8a01f0<CombatCoverSearch_8a01f0> coverSearch;        // 08
    RefPtr_8a01f0<CombatCoverSearchResult_8a01f0> coverResult;  // 10
};
static_assert(sizeof(FleeCoverState_8a01f0) == 0x18, "FleeCoverState_8a01f0 size");
