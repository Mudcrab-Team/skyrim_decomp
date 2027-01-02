// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and the cited sibling bodies; the handle lookup follows the merged header named below; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: SandBoxTarget::SandBoxTarget and the accessors of BGSProcedureSandboxExecState from the cited sibling files (CC0-1.0); BSPointerHandleManagerInterface::GetSmartPointer and the BSPointerHandleSmartPointer constructor from the merged skyrim/ai/SandBoxActorPackageData_7bed40.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:470
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_3_f4.cpp:178
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e67e10.cpp:73 resembles BSPointerHandleManagerInterface::GetSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00740000_o2.cpp:94989 resembles TESObjectREFR::IsDeleted (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_a_f2.cpp:419 resembles TESObjectREFR::IsDeleted (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_c_o2.cpp:58 resembles TESObjectREFR::IsDisabled (found by the origin check; nothing was adapted from it; CC0-1.0)
// BGSProcedureSandboxExecState: STANDIN EXE_RTTI; partial view, the merged skyrim/ai/BGSProcedureSandboxExecState.h does not name the targets, the flags or the furniture members
// BGSProcedureSandboxExecState::EvaluateReferenceforUse, GetAllowSleep, GetAllowSpecial, GetAllowSitting, GetAllowFurniture, GetAllowIdleMarkers, TestFlag, SetHasBed, SetHasChair, IsDeleted, IsDisabled, eState, PotentialTargets, pLocation, uiBitFlag, bChair, bBed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SandBoxTarget, hTarget, eProcedure, iBaseScore, iCachedScore, SandboxScanData, pActor, pState, ENUM_FORM_ID, GetFormType, IAIWorldLocation::GetLocation, IsUnbounded, BGSIdleCollection::HasIdleForActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IAIWorldLocation, BGSIdleMarker, BGSIdleCollection, TESFurniture, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// TESObjectREFR::IsChild, Get3D2, CreateRefHandle, IsAnOwner, a_useFaction, a_requiresOwner, a_object, ObjectRefHandle, BSPointerHandle, BSPointerHandleManagerInterface, GetSmartPointer, a_handle, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, T, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFurnitureMarkerNode, FindBSFurnitureMarkerNode: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// fSandboxCylinderTop, fSandboxCylinderBottom: OBSERVED; the settings' own names in the image
// TESFurniture::CanSleep, BSFurnitureMarkerNode::markerCount, idleCollection: GUESS(low); as in the merged skyrim/ai/SandBoxActorPackageData_7bed40.h
// TESFurniture::CanLean: GUESS(low); as in the merged skyrim_shared/forms/TESFurniture.h
// TESFurniture::Function27a090: GUESS(low); as in the merged skyrim_shared/forms/TESFurniture_26f7c0.h; guess: whether the actor may use one of its places
// kSit, kSleep, kUseFurniture, kUseIdleMarker, kUseSpecialFurniture: GUESS(low); after the merged skyrim/ai/SandBoxActorPackageData_7bed40.h, the last ones after the flags that allow them
// FORM_FURN, FORM_IDLM: GUESS(low); the record types of furniture and idle markers, in the form of the merged skyrim_shared/forms/TESForm_180a90.h
// BSPointerHandle::handle, BSPointerHandleSmartPointer, HandleEntry, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable, index, age, entry, kIndexMask, kAgeMask, kInUseBit, kIndexShift, Manager, a_out: STANDIN GUESS(low); from the merged skyrim/ai/SandBoxActorPackageData_7bed40.h, whose references have no class of this function's furniture
// reference, kDeletedBit, kDisabledBit, a_filterData, a_bit, a_value, a_form, a_procedure, a_baseScore, a_targeted, target, Slot<number>, unk<offset>, a_actor, a_target: GUESS(low)
// BSTArray, BSHandleRefObject, NiPointer, NiPoint3, Setting, TESForm: from the included headers, labelled there
// SANDBOX_PROCEDURE: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Actor::CanChildUseObject, TESObjectREFR::SetTargeted: SIBLING(fo4-private@1b765c70, author-permission)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bsmain/Setting_86b5d0.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "../../skyrim_shared/forms/TESForm_2e1810.h"
#include "../../unmapped/support/BSHandleRefObject_194050.h"

class Actor;
class NiAVObject;
class TESObjectREFR;

// The number that stands for an object, whether or not it still exists.
template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() = default;
    // A copy takes the number only and leaves the reference count of the object alone.
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}

    std::uint32_t handle;  // 00
};
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// What the table of handles keeps for one object.
struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

extern HandleEntry g_handleTable[];  // rva: 0x21a4280

template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // Points a_out at the object that the handle names, or at nothing when the handle is empty or stale; a stale one is emptied.
    // noinline: own body at 0x17ebe0; the image calls it out of line
    __declspec(noinline) static bool GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_handle.handle = 0;
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }

    static constexpr std::uint32_t kIndexMask = 0xFFFFF;  // the bits of a handle that pick its table entry
    static constexpr std::uint32_t kAgeMask = 0x3F00000;  // the bits that an entry and its handle have in common
    static constexpr std::uint32_t kInUseBit = 1 << 26;   // set in an entry that stands for an object
    static constexpr std::uint32_t kIndexShift = 11;      // the bits of an object's count from here on hold its table index
};

// A counted pointer that starts from a handle.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// The record types that are used here.
enum ENUM_FORM_ID : std::uint32_t
{
    FORM_FURN = 0x28,
    FORM_IDLM = 0x2F
};

// The record type of a form.
inline ENUM_FORM_ID GetFormType(const TESForm* a_form)
{
    return static_cast<ENUM_FORM_ID>(a_form->formType);
}

// A placed object.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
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
    virtual bool IsChild() const;  // 5E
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
    virtual NiAVObject* Get3D2() const;  // 70

    ObjectRefHandle CreateRefHandle();                                                      // callee at 0x2f60c0
    void            SetTargeted(bool a_targeted);                                           // callee at 0x2e4920
    bool            IsAnOwner(const Actor* a_actor, bool a_useFaction, bool a_requiresOwner) const;  // callee at 0x300cf0

    bool IsDeleted() const { return ((formFlags >> kDeletedBit) & 1) != 0; }    // marked for deletion
    bool IsDisabled() const { return ((formFlags >> kDisabledBit) & 1) != 0; }  // switched off

    std::uint64_t unk30[2];         // 30
    TESForm*      objectReference;  // 40
    NiPoint3      angle;            // 48
    NiPoint3      location;         // 54

private:
    static constexpr std::uint32_t kDeletedBit = 5;
    static constexpr std::uint32_t kDisabledBit = 11;
};
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");

class Actor : public TESObjectREFR
{
public:
    bool CanChildUseObject(TESObjectREFR* a_ref) const;  // callee at 0x6a03d0
};

// The idles of an object that offers some.
class BGSIdleCollection
{
public:
    bool HasIdleForActor(Actor* a_actor, TESObjectREFR* a_target);  // callee at 0x1d81c0
};

// A place where an actor may play an idle.
class BGSIdleMarker : public TESForm
{
public:
    std::uint64_t     unk20[7];        // 20
    BGSIdleCollection idleCollection;  // 58
};
static_assert(offsetof(BGSIdleMarker, idleCollection) == 0x58, "BGSIdleMarker::idleCollection offset");

class TESFurniture : public TESForm
{
public:
    bool CanSleep() const;                 // callee at 0x26e6a0
    bool CanLean() const;                  // callee at 0x26e700
    bool Function27a090(Actor* a_actor);  // callee at 0x27a090
};

// The node that lists the places of a piece of furniture.
class BSFurnitureMarkerNode
{
public:
    static BSFurnitureMarkerNode* FindBSFurnitureMarkerNode(NiAVObject* a_object);  // callee at 0xff13d0

    std::uint64_t unk00[5];     // 00
    std::uint32_t markerCount;  // 28
};
static_assert(offsetof(BSFurnitureMarkerNode, markerCount) == 0x28, "BSFurnitureMarkerNode::markerCount offset");

// A place in the world that a package names.
class IAIWorldLocation
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual const NiPoint3& GetLocation() const;  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual bool IsUnbounded() const;  // 10
};

// What an actor may do in its sandbox.
enum class SANDBOX_PROCEDURE : std::int32_t
{
    kSit = 0,
    kSleep = 1,
    kUseFurniture = 3,
    kUseIdleMarker = 5,
    kUseSpecialFurniture = 6
};

// Something an actor may use, and how. A new one marks its reference as targeted.
struct SandBoxTarget
{
    SandBoxTarget(const ObjectRefHandle& a_target, SANDBOX_PROCEDURE a_procedure, std::int32_t a_baseScore) :
        hTarget(a_target),
        eProcedure(a_procedure),
        iBaseScore(a_baseScore),
        iCachedScore(0)
    {
        const ObjectRefPtr target(hTarget);
        if (target) {
            target->SetTargeted(true);
        }
    }

    // Two are the same when they use the same thing in the same way.
    bool operator==(const SandBoxTarget& a_rhs) const
    {
        return hTarget.handle == a_rhs.hTarget.handle && eProcedure == a_rhs.eProcedure;
    }

    ObjectRefHandle   hTarget;       // 00
    SANDBOX_PROCEDURE eProcedure;    // 04
    std::int32_t      iBaseScore;    // 08
    std::int32_t      iCachedScore;  // 0C
};
static_assert(sizeof(SandBoxTarget) == 0x10, "SandBoxTarget size");

struct SandboxScanData;

// What an actor does while it runs the sandbox procedure of a package.
class BGSProcedureSandboxExecState
{
public:
    static bool EvaluateReferenceforUse(TESObjectREFR* a_ref, SandboxScanData* a_filterData);  // compared: 0x481120

    bool TestFlag(std::uint32_t a_bit) const { return ((uiBitFlag >> a_bit) & 1) != 0; }
    bool GetAllowFurniture() const { return TestFlag(0); }
    bool GetAllowSleep() const { return TestFlag(1); }
    bool GetAllowIdleMarkers() const { return TestFlag(3); }
    bool GetAllowSitting() const { return TestFlag(4); }
    bool GetAllowSpecial() const { return TestFlag(6); }
    void SetHasChair(bool a_value) { bChair = a_value; }
    void SetHasBed(bool a_value) { bBed = a_value; }

    void*                   unk00;             // 00
    std::int32_t            eState;            // 08
    BSTArray<SandBoxTarget, BSTArrayHeapAllocator> PotentialTargets;  // 10
    const IAIWorldLocation* pLocation;         // 28
    void*                   unk30;             // 30
    std::uint32_t           uiBitFlag;         // 38
    std::uint32_t           unk3C[12];         // 3C
    ObjectRefHandle         reference;         // 6C
    std::uint32_t           unk70[15];         // 70
    std::uint8_t            unkAC;             // AC
    bool                    bChair;            // AD
    bool                    bBed;              // AE
};
static_assert(offsetof(BGSProcedureSandboxExecState, PotentialTargets) == 0x10, "BGSProcedureSandboxExecState::PotentialTargets offset");
static_assert(offsetof(BGSProcedureSandboxExecState, pLocation) == 0x28, "BGSProcedureSandboxExecState::pLocation offset");
static_assert(offsetof(BGSProcedureSandboxExecState, uiBitFlag) == 0x38, "BGSProcedureSandboxExecState::uiBitFlag offset");
static_assert(offsetof(BGSProcedureSandboxExecState, reference) == 0x6C, "BGSProcedureSandboxExecState::reference offset");
static_assert(offsetof(BGSProcedureSandboxExecState, bChair) == 0xAD, "BGSProcedureSandboxExecState::bChair offset");

// Whom a scan of the surroundings works for.
struct SandboxScanData
{
    Actor*                        pActor;  // 00
    BGSProcedureSandboxExecState* pState;  // 08
};

extern SettingT<GameSettingCollection> fSandboxCylinderTop;     // data at 0x20a08c0
extern SettingT<GameSettingCollection> fSandboxCylinderBottom;  // data at 0x20a08d8
