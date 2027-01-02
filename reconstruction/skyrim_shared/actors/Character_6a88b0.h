// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 4 sibling names; the Fallout 4 symbol file, through a merged unit; the executable's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the merged units named under Adapted bodies; the declarations are written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_9_f4.cpp:120 (FindActorToWarn, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e47d80.cpp:519 (FindActorToWarn, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e01630.cpp:440 (Actor, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406c2650.cpp:298 (Actor, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_3_o2.cpp:263
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_f4_mbstarray.cpp:24 resembles PackageLocation::operator new (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406ca460.cpp:61 resembles TESPackage::TestFlag (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:14898 resembles TESObjectCELL::IsInterior (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e2d300.cpp:140 resembles TESObjectCELL::IsInterior (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409d0000_d_o2.cpp:825 resembles Actor::GetLifeState (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: Actor::InitiateWarnToLeavePackage, TESPackage::TestFlag and TESPackage::AssignFlag follow the merged skyrim_shared/actors/Actor_681420.cpp and its header (CC0-1.0); the constructors of the package data follow the merged skyrim/ai/BGSPackageDataLocation_44f8c0.h and their destructors skyrim/ai/BGSNamedPackageData_44ede0.h (MIT); ActorProcess::ForEachActorKnowledge follows the cited sibling lines (CC0-1.0)
// Actor, TESObjectREFR, TESObjectCELL, TESPackage, TESCustomPackageData, PlayerCharacter, Pathing, DetectionState, FixedStrings, MovementControllerNPC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views of what the compared code uses
// IsDead, GetGraphVariableBool, parentCell, boolBits, currentProcess, movementController, cellFlags, kIsInteriorCell, bForceIdleStop, level, ownerQuest, BSTTuple, first, second, ActorKnowledge::owner, ActorKnowledge::target, AIProcess::high, AIProcess::processLevel, AIProcess::currentPackage, PACKAGE_DATA::packFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ACTOR_LIFE_STATE, kDying, GetLifeState, StopMoving, a_delta, unk15, PutCreatedPackage, a_package, a_tempPackage, a_createdPackage, FixedStrings::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::OnNewPath, AIProcess::ForceFadeToNormal, AIProcess::StopCurrentIdle, AIProcess::GetDoorActivated, GetActorInLockList, IsLastLockListActorLeaving, SetWarnToLeave, GetPathingCell, IsSleepingorResting, ClearPath, InitiateWarnToLeavePackage, IMovementPathListener::OnPathRequest: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from src/f4staging/f4blk_140db0000_1_f4.cpp:383 and the merged units that use them
// LockUtils, FindActorToWarn, pActor, pActorToWarn, bNeedToRepeat, AIProcess::ForEachActorKnowledge, GetShouldAttackActor, IsKnockedDown, BSContainer, ForEachResult, kStop, kContinue, MovementMessageNewPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kParalyzedBit: GUESS(low)
// IsParalyzed: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged skyrim_shared/actors/Actor_693c70.h
// ActorProcess, FADE_STATE, kOut, GetFadeState, GetCustomPackageData: CRASHLOGGER_PDB(59818@2026.10.24); as in merged units
// GetKnowledgeArray: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged skyrim/ai/ActorProcess_785fe0.h
// PackageLocation::Data, locType, rad, data, object, refHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim/ai/PackageLocation_496dd0.h, whose base class has no bodies in view
// PackageLocation::unk09, PackageLocation::unk0A: GUESS(low)
// MovementMessage, IMovementSetWarp, BSPathingCell, BSPathingRequest, IAIWorldLocationHandle, IPackageData, IPackageDataAIWorldLocationHandle, PackageLocation, BGSNamedPackageData, BGSPackageDataPointerTemplate, BGSPackageDataLocation: EXE_RTTI STANDIN; partial views
// spRequest: SYMBOLS(fo4-pdb); through the merged skyrim_shared/actors/Actor_6a8d40.h
// BSPathingLocation, navMeshInfo, navMeshInfoArray, pathingCell, triangle, goal, location: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// data, pointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorKnowledge: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// Character: EXE_RTTI STANDIN; partial view
// TaggedPackageValue, bits, kFlagBits, kFirstFlag, MovementMessageResult, kHandled, TestFlag, AssignFlag, a_bit, a_value: GUESS(low); as in merged units
// g_pathing31df208, g_player3230778, g_actor31df300, g_clock324430c, g_movementSetWarpName324fe60, g_doorsSeenRecently20a02a8: GUESS(low); the last one is the setting fAILockDoorsSeenRecentlySeconds
// Function703320, Function704c30, Function6fe6b0, CreatePackage, SetPackType, Function498830, Function49f570, Function49f640, Function4a3710, Function7c3eb0, Pathing::GetPathingCell, kUnconscious, a_message, IsOwner: GUESS(low)
// KnowledgeEntry, KnowledgeArray, kWarnPackage, kWarnProcedure, kPackageMemory, kFlagBit1, kFlagBit2, kFlagBit23, lastSeenTime, SlotNN, unkNN and the other a_<name>: GUESS(low)
// IsInterior: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTEventSink.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "bscore/MemoryManager.h"
#include "bsmain/Setting_116fda0.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim_shared/actors/ActorState_73c5c0.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/OBJ_REFR_2e1810.h"

class BSTransformDeltaEvent;
class TESObjectCELL;
class TESQuest;
class bhkCharacterMoveFinishEvent;
struct BSAnimationGraphEvent;

// Tells whether two pointers hold different objects.
template <class T>
bool operator!=(const BSTSmartPointer<T>& a_lhs, const BSTSmartPointer<T>& a_rhs)
{
    return a_lhs._ptr != a_rhs._ptr;
}

// What a movement message handler reports back to its caller.
enum class MovementMessageResult : std::uint32_t
{
    kHandled = 1
};

// How the 3D model of an actor comes and goes.
enum class FADE_STATE : std::uint32_t
{
    kOut = 2
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kDying = 1,
    kUnconscious = 3
};

namespace BSContainer
{
    // What a visitor says about going on.
    enum class ForEachResult : std::int32_t
    {
        kStop = 0,
        kContinue = 1
    };
}

// The part of the world a location belongs to. Partial view.
class BSPathingCell : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingCell();  // 00
};

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    const BSTSmartPointer<BSPathingCell>& GetPathingCell() const;  // callee at 0x11b7070

    NiPoint3                       point;             // 00
    std::uint32_t                  unk0C;             // 0C
    void*                          navMeshInfo;       // 10
    void*                          navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint32_t                  triangle;          // 28
    std::uint32_t                  unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Where a path is to end. Partial view.
struct BSPathingGoal
{
    NiPoint3          targetPoint;           // 00
    float             targetAngleTolerance;  // 0C
    BSPathingLocation location;              // 10
};

// What a path search is asked for. Partial view.
class BSPathingRequest : public BSIntrusiveRefCounted
{
public:
    virtual ~BSPathingRequest();  // 00

    std::uint64_t unk10[7];  // 10
    BSPathingGoal goal;      // 48
};
static_assert(offsetof(BSPathingRequest, goal) == 0x48, "BSPathingRequest::goal offset");

// The game's side of the path search.
class Pathing
{
public:
    bool GetPathingCell(TESObjectCELL* a_cell, BSTSmartPointer<BSPathingCell>& a_pathingCell);  // callee at 0x4daf00
};

class MovementMessage : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementMessage();  // 00
};

// The mover of an actor got a new path.
class MovementMessageNewPath : public MovementMessage
{
public:
    BSTSmartPointer<BSPathingRequest> spRequest;  // 10
};
static_assert(offsetof(MovementMessageNewPath, spRequest) == 0x10, "MovementMessageNewPath::spRequest offset");

// The part of a movement controller that warps the mover along a path.
struct IMovementSetWarp : public IMovementInterface
{
    virtual void Slot01();                                                             // 01
    virtual void OnPathRequest(const BSTSmartPointer<BSPathingRequest>& a_request);  // 02
};

// Moves a character; its parts are found by their names. Partial view.
class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();                                       // 00
    virtual void Slot01();                                                  // 01
    virtual void Slot02();                                                  // 02
    virtual IMovementInterface* QueryInterface(const BSFixedString& a_name);  // 03

    BSIntrusiveRefCounted refCounted;  // 08
};

// Partial view: the one pooled name that is asked for here.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    std::uint64_t unk000[184];     // 000
    BSFixedString bForceIdleStop;  // 5C0
};
static_assert(offsetof(FixedStrings, bForceIdleStop) == 0x5C0, "FixedStrings::bForceIdleStop offset");

// Holds the animation graphs of an object.
class IAnimationGraphManagerHolder
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E();
    virtual void Slot0F(); virtual void Slot10(); virtual void Slot11();
    virtual bool GetGraphVariableBool(const BSFixedString& a_name, bool& a_out) const;  // 12
};

class IAIWorldLocationHandle
{
public:
    // Has nothing of its own to set up or release.
    IAIWorldLocationHandle() {}
    virtual ~IAIWorldLocationHandle() {}  // 00
};

class IPackageData
{
public:
    // Has nothing of its own to set up or release.
    IPackageData() {}
    virtual ~IPackageData() {}  // 00
};

class IPackageDataAIWorldLocationHandle :
    public IAIWorldLocationHandle,  // 00
    public IPackageData             // 08
{
public:
    IPackageDataAIWorldLocationHandle() {}
    ~IPackageDataAIWorldLocationHandle() override {}
};

// An 8-byte value whose two low bits are flags.
class TaggedPackageValue
{
public:
    static constexpr std::uint64_t kFlagBits = 3;
    static constexpr std::uint64_t kFirstFlag = 1;

    // Starts with no value and the first flag set.
    TaggedPackageValue() : bits(kFirstFlag) {}
    ~TaggedPackageValue();  // callee at 0xeb1100

    std::uint64_t bits;  // 00
};

template <class Parent>
class BGSNamedPackageData : public Parent
{
public:
    // Drops the flags the empty value starts with.
    BGSNamedPackageData() { data.bits &= ~TaggedPackageValue::kFlagBits; }
    // Drops the flag bits before the value itself is destroyed.
    ~BGSNamedPackageData() override { data.bits &= ~TaggedPackageValue::kFlagBits; }

    TaggedPackageValue data;  // 10
};

// A place a package runs at. Partial view.
class PackageLocation
{
public:
    union Data
    {
        TESForm*      object;
        std::uint32_t refHandle;  // the number of an ObjectRefHandle
    };

    // The engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    PackageLocation();                          // callee at 0x4a3370
    virtual ~PackageLocation();                 // 00
    void Function4a3710(TESObjectCELL* a_cell);  // callee at 0x4a3710; makes the place the inside of the cell

    std::int8_t   locType;  // 08
    std::uint8_t  unk09;    // 09
    std::uint16_t unk0A;    // 0A
    std::uint32_t rad;      // 0C
    Data          data;     // 10
};
static_assert(sizeof(PackageLocation) == 0x18, "PackageLocation size");

// A package data value that owns a separate object.
template <class Parent, class Pointee>
class BGSPackageDataPointerTemplate : public BGSNamedPackageData<Parent>
{
public:
    // Starts with a new object of its own.
    BGSPackageDataPointerTemplate() : pointer(nullptr) { pointer = new Pointee; }
    ~BGSPackageDataPointerTemplate() override { delete pointer; }

    Pointee* pointer;  // 18
};

class BGSPackageDataLocation : public BGSPackageDataPointerTemplate<IPackageDataAIWorldLocationHandle, PackageLocation>
{
};
static_assert(sizeof(BGSPackageDataLocation) == 0x20, "BGSPackageDataLocation size");

class TESCustomPackageData
{
public:
    void Function49f570();                                                                         // callee at 0x49f570
    void Function49f640(Actor* a_target, const IPackageDataAIWorldLocationHandle* a_location);  // callee at 0x49f640
};

// What an actor is told to do. Partial view.
class TESPackage : public TESForm
{
public:
    void                  SetPackType(std::uint32_t a_type);   // callee at 0x497810
    void                  Function498830(void* a_subdata);        // callee at 0x498830
    TESCustomPackageData* GetCustomPackageData() const;           // callee at 0x499c10

    // Tells whether one flag bit is set.
    bool TestFlag(std::uint32_t a_bit) const { return ((packFlags >> a_bit) & 1u) != 0; }

    // Sets or clears one flag bit.
    void AssignFlag(std::uint32_t a_bit, bool a_value)
    {
        if (a_value) {
            packFlags |= (1u << a_bit);
        } else {
            packFlags &= ~(1u << a_bit);
        }
    }

    std::uint32_t packFlags;   // 20
    std::uint32_t unk24[17];   // 24
    TESQuest*     ownerQuest;  // 68
    void*         unk70;       // 70
    std::uint64_t unk78[12];   // 78
    std::uint32_t unkD8;       // D8
};
static_assert(offsetof(TESPackage, ownerQuest) == 0x68, "TESPackage::ownerQuest offset");
static_assert(offsetof(TESPackage, unkD8) == 0xD8, "TESPackage::unkD8 offset");

TESPackage* CreatePackage(std::uint32_t a_type);  // callee at 0x496a80; makes a package of the type

// How well an actor has noticed another one. Partial view.
class DetectionState
{
public:
    std::uint64_t unk00[2];      // 00
    std::int32_t  level;         // 10
    std::uint8_t  unk14;         // 14
    bool          unk15;         // 15
    std::uint32_t unk18[4];      // 18
    float         lastSeenTime;  // 28
};
static_assert(offsetof(DetectionState, lastSeenTime) == 0x28, "DetectionState::lastSeenTime offset");

// What an actor knows about another one. Partial view.
class ActorKnowledge : public NiRefObject
{
public:
    DetectionState* Function7c3eb0(std::int32_t a_kind);  // callee at 0x7c3eb0

    ActorHandle owner;   // 10
    ActorHandle target;  // 14
};
static_assert(offsetof(ActorKnowledge, target) == 0x14, "ActorKnowledge::target offset");

template <class T1, class T2>
struct BSTTuple
{
    T1 first;
    T2 second;
};
using KnowledgeEntry = BSTTuple<std::uint32_t, NiPointer<ActorKnowledge>>;
using KnowledgeArray = BSTArray<KnowledgeEntry, BSTArrayHeapAllocator>;

// The object that runs an actor. Partial view.
class ActorProcess
{
public:
    void             StopCurrentIdle(Actor* a_actor, bool a_forceIdleStop);  // callee at 0x6f0e30
    ObjectRefHandle  GetDoorActivated() const;                               // callee at 0x6f6de0
    FADE_STATE       GetFadeState() const;                                   // callee at 0x6fe000
    void             ForceFadeToNormal(Actor* a_actor);                      // callee at 0x6fe650
    void             Function6fe6b0(Actor* a_target);                        // callee at 0x6fe6b0
    bool             Function703320() const;                                 // callee at 0x703320
    BSReadWriteLock& Function704c30();                                       // callee at 0x704c30
    KnowledgeArray&  GetKnowledgeArray();                                    // callee at 0x704c50

    // Shows the functor what the actor knows about others, one by one, until it has seen enough.
    template <class Functor>
    void ForEachActorKnowledge(Functor& a_functor)
    {
        if (high) {
            BSReadLockGuard guard(Function704c30());
            const KnowledgeArray& knowledge = GetKnowledgeArray();
            if (knowledge.QSize() != 0) {
                const KnowledgeEntry* const end = knowledge.QItems() + knowledge.QSize();
                for (const KnowledgeEntry* entry = knowledge.QItems(); entry != end; ++entry) {
                    if (a_functor(entry->first, entry->second) != BSContainer::ForEachResult::kContinue) {
                        break;
                    }
                }
            }
        }
    }

    std::uint64_t unk00[2];        // 000
    void*         high;            // 010
    std::uint64_t unk18;           // 018
    TESPackage*   currentPackage;  // 020
    std::uint64_t unk28[33];       // 028
    std::uint32_t unk130;          // 130
    std::uint8_t  unk134[3];       // 134
    std::uint8_t  processLevel;    // 137
};
static_assert(offsetof(ActorProcess, currentPackage) == 0x20, "ActorProcess::currentPackage offset");
static_assert(offsetof(ActorProcess, processLevel) == 0x137, "ActorProcess::processLevel offset");

// A cell of the world. Partial view.
class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint16_t kIsInteriorCell = 1 << 0;

    bool IsInterior() const { return (cellFlags & kIsInteriorCell) != 0; }

    bool IsOwner(Actor* a_actor);                           // callee at 0x2bb630
    bool GetActorInLockList(Actor* a_actor) const;          // callee at 0x2be800
    bool IsLastLockListActorLeaving(Actor* a_actor) const;  // callee at 0x2be8b0
    void SetWarnToLeave(bool a_warn);                       // callee at 0x2bf630

    std::uint64_t unk20[4];   // 20
    std::uint16_t cellFlags;  // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D();
    virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71();
    virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B();
    virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E(); virtual void Slot7F(); virtual void Slot80();
    virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85();
    virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A();
    virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F();
    virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94();
    virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual bool IsDead(bool a_notEssential) const;  // 99
    virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E();
    virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();

    OBJ_REFR       data;        // 40
    TESObjectCELL* parentCell;  // 60
    std::uint64_t  unk68[7];    // 68
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6();
    virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB();
    virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0();
    virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();
    virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA();
    virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF();
    virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4();
    virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9();
    virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE();
    virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2(); virtual void SlotD3();
    virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8();
    virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD();
    virtual void SlotDE();
    virtual void PutCreatedPackage(TESPackage* a_package, bool a_tempPackage, bool a_createdPackage);  // DF

    bool IsParalyzed() const { return ((boolBits >> kParalyzedBit) & 1) != 0; }

    static constexpr std::uint32_t kParalyzedBit = 31;  // of boolBits


    MovementMessageResult OnNewPath(const MovementMessageNewPath& a_message);  // compared: 0x6a88b0

    ACTOR_LIFE_STATE GetLifeState() const { return static_cast<ACTOR_LIFE_STATE>((actorState1 >> 21) & 0xF); }

    // The package that warns another actor to leave the place, put on this actor.
    void InitiateWarnToLeavePackage(Actor* a_target, const IPackageDataAIWorldLocationHandle* a_location);

    bool IsKnockedDown() const;                                       // callee at 0x687a20
    bool GetShouldAttackActor(Actor* a_target, std::int8_t a_option);  // callee at 0x68c110
    void StopMoving(float a_delta);                                   // callee at 0x6a6050
    void ClearPath();                                                 // callee at 0x6a61f0

    std::uint32_t                          boolBits;            // 0E8
    std::uint32_t                          unk0EC;              // 0EC
    std::uint64_t                          unk0F0;              // 0F0
    ActorProcess*                          currentProcess;      // 0F8
    std::uint64_t                          unk100[10];          // 100
    BSTSmartPointer<MovementControllerNPC> movementController;  // 150
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");

class Character : public Actor
{
};

class PlayerCharacter : public Character
{
public:
    bool IsSleepingorResting() const;  // callee at 0x741350
};

extern Pathing*            g_pathing31df208;               // data at 0x31df208
extern PlayerCharacter*    g_player3230778;                // data at 0x3230778
extern Actor*              g_actor31df300;                 // data at 0x31df300, the player's actor
extern float               g_clock324430c;                 // data at 0x324430c
extern const BSFixedString g_movementSetWarpName324fe60;   // data at 0x324fe60
extern Setting             g_doorsSeenRecently20a02a8;     // data at 0x20a02a8

namespace LockUtils
{
    // Looks among those an actor knows about for one in its cell who does not belong there.
    struct FindActorToWarn
    {
        explicit FindActorToWarn(Actor* a_actor) : pActor(a_actor), pActorToWarn(nullptr), bNeedToRepeat(false) {}

        BSContainer::ForEachResult operator()(std::uint32_t a_handle, const NiPointer<ActorKnowledge>& a_knowledge);

        Actor* pActor;         // 00
        Actor* pActorToWarn;   // 08
        bool   bNeedToRepeat;  // 10
    };
}
