// Source exposure: mixed (the public Fallout 4 sibling decompilation; Fallout 4 symbol file names, through a merged unit; CrashLogger PDB names; the image's run-time type information; community declarations, through the included headers; the pinned image listing).
// Code origin: names and declarations follow the cited sibling and the merged units named below; offsets, sizes and virtual slots come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::IsDisabled and Actor::IsDeleted, after TESForm::IsDisabled in the merged skyrim_shared/refs/TESObjectREFR_6b2000.h, which follows the cited f4blk_140480000_2_f4.cpp:162
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f20000_9_f4.cpp:329
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_2_f4.cpp:162
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_4_f2.cpp:408 resembles Actor::IsDisabled (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_9_o2.cpp:352 resembles Actor::IsDeleted (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// MovementControllerNPC::ProcessMessages, MovementControllerNPC::MessageLock, MovementControllerNPC::spMessagesA, MovementControllerNPC::WarpToMessagesA, MovementControllerNPC::pActor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementMessage, MovementMessageWarpToLocation, MovementControllerNPC, MovementControllerAI, Actor: EXE_RTTI STANDIN; partial views
// BSPathingLocation, BSPathingLocation::location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSNavmeshInfo, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; as in the merged skyrim_shared/pathfinding/BSPathingSolution_8ded50.h
// OptWarpToMessage, OptWarpToMessage::Location, OptWarpToMessage::Angle, OptWarpToMessage::uiMessageCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; as in the same merged header
// MovementMessageWarpToLocation::Location, MovementMessageWarpToLocation::EulerAngles: SYMBOLS(fo4-pdb); as in the merged skyrim/ai/movement/MovementMessageWarpToLocation_1217d10.h
// IsDisabled: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::IsDeleted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetDesiredProcessLevel, MovementControllerAI::_refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementControllerNPC::DispatchMessage: GUESS(low); after the sibling's dispatch
// Actor::Accept, MovementControllerAI::Notify: GUESS(low); as in the merged unmapped/support/MovementQueue_798e20.h; Accept is not the community member of that name
// Actor::Function6af250: GUESS(low); the merged skyrim_shared/actors/Character_6af250.h has the function on the character
// kDisabledBit, kDeletedBit, CopyQueuedMessages, CopyQueuedWarps, kMessageHandled, MovementControllerAI::Slot01 to MovementControllerAI::Slot13, a_message, a_level, a_location, a_angle, a_from, a_to, unk*: GUESS(low)
// The merged headers with these movement and actor classes bring other versions of the counted pointer or of the array, which cannot stand beside the two used here; so the classes are declared again.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTArray_3c39c0.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "gamebryo/nimain/NiPoint3_7fe600.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

class BSNavmeshInfo;
class BSPathingCell;

// A place on a navigation mesh.
class BSPathingLocation
{
public:
    ~BSPathingLocation();  // callee at 0x11b6ab0

    NiPoint3                       location;          // 00
    std::uint32_t                  unk0C;             // 0C
    BSNavmeshInfo*                 navMeshInfo;       // 10
    void*                          navMeshInfoArray;  // 18
    BSTSmartPointer<BSPathingCell> pathingCell;       // 20
    std::uint16_t                  triangle;          // 28
    std::uint8_t                   flags;             // 2A
    std::uint8_t                   clientData;        // 2B
    std::uint32_t                  unk2C;             // 2C
};
static_assert(offsetof(BSPathingLocation, clientData) == 0x2B, "BSPathingLocation::clientData offset");
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// A message to an actor that moves; its holders are counted. Partial view: the virtual functions after the first are left out.
class MovementMessage : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementMessage();  // 00
};
static_assert(sizeof(MovementMessage) == 0x10, "MovementMessage size");

// Tells an actor to appear at a place, facing a given way.
class MovementMessageWarpToLocation : public MovementMessage
{
public:
    MovementMessageWarpToLocation(const BSPathingLocation& a_location, const NiPoint3& a_angle);  // callee at 0x1217c00
    ~MovementMessageWarpToLocation() override;                                                    // 00; callee at 0x1217c60

    BSPathingLocation Location;     // 10
    NiPoint3          EulerAngles;  // 40
};
static_assert(offsetof(MovementMessageWarpToLocation, EulerAngles) == 0x40, "MovementMessageWarpToLocation::EulerAngles offset");
static_assert(sizeof(MovementMessageWarpToLocation) == 0x50, "MovementMessageWarpToLocation size");

// A waiting request to warp an actor. The count says how many of the waiting messages go before it.
struct OptWarpToMessage
{
    BSPathingLocation Location;        // 00
    NiPoint3          Angle;           // 30
    std::uint32_t     uiMessageCount;  // 3C
};
static_assert(offsetof(OptWarpToMessage, uiMessageCount) == 0x3C, "OptWarpToMessage::uiMessageCount offset");
static_assert(sizeof(OptWarpToMessage) == 0x40, "OptWarpToMessage size");

// What an actor answers when it has dealt with a message.
constexpr std::uint32_t kMessageHandled = 1;

// The actor a controller moves. Partial view: the bases after the form and all members are left out.
class Actor : public TESForm
{
public:
    static constexpr std::uint32_t kDeletedBit = 5;
    static constexpr std::uint32_t kDisabledBit = 11;

    std::uint32_t GetDesiredProcessLevel();                    // callee at 0x688e40
    std::uint32_t Accept(const MovementMessage& a_message);    // callee at 0x6a98a0
    std::int32_t  Function6af250();                            // callee at 0x6af250; the level of the actor's process

    // Two questions to the flags of the form; the included form class does not have them.
    bool IsDisabled() const { return ((formFlags >> kDisabledBit) & 1) != 0; }
    bool IsDeleted() const { return ((formFlags >> kDeletedBit) & 1) != 0; }
};

// The part of a movement controller that all controllers share. Partial view.
class MovementControllerAI
{
public:
    virtual ~MovementControllerAI();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A();
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Notify(const MovementMessage& a_message);  // 14

    std::uint32_t _refCount;     // 008
    std::uint32_t unk00C;        // 00C
    std::uint64_t unk010[0x22];  // 010
};
static_assert(sizeof(MovementControllerAI) == 0x120, "MovementControllerAI size");

// The movement controller of an actor that is not the player. Partial view: the six interfaces after the first base are left out.
class MovementControllerNPC : public MovementControllerAI
{
public:
    void ProcessMessages();  // compared: 0x7977b0

    // Hands a message to the actor and tells the controller of it; gives the actor's answer, or zero when the actor has changed its level or is gone.
    std::uint32_t DispatchMessage(const MovementMessage& a_message, std::int32_t a_level);  // callee at 0x799090

    std::uint64_t                              unk120[6];        // 120
    BSSpinLock                                 MessageLock;      // 150
    BSTArray<BSTSmartPointer<MovementMessage>> spMessagesA;      // 158
    BSTArray<OptWarpToMessage>                 WarpToMessagesA;  // 170
    std::uint64_t                              unk188[6];        // 188
    Actor*                                     pActor;           // 1B8
};
static_assert(offsetof(MovementControllerNPC, MessageLock) == 0x150, "MovementControllerNPC::MessageLock offset");
static_assert(offsetof(MovementControllerNPC, WarpToMessagesA) == 0x170, "MovementControllerNPC::WarpToMessagesA offset");
static_assert(offsetof(MovementControllerNPC, pActor) == 0x1B8, "MovementControllerNPC::pActor offset");

// Make the second array a copy of the first; false without memory. guess: members of the array template there.
bool CopyQueuedMessages(const BSTArray<BSTSmartPointer<MovementMessage>>& a_from, BSScrapArray<BSTSmartPointer<MovementMessage>>& a_to);  // external: 0x799510
bool CopyQueuedWarps(const BSTArray<OptWarpToMessage>& a_from, BSScrapArray<OptWarpToMessage>& a_to);                                    // external: 0x7992d0
