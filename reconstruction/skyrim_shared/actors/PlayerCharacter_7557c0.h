// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited siblings; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_1_o2.cpp:518
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_7_o2.cpp:968
// PlayerCharacter, GetLastSpaceForDoor, RandomDoorSpaceNode, RandomDoorSpaceMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetAssumedIdentity, ClearAssumedIdentity, hAssumedIdentity: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// UpdateFactionsA: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectDOOR7557c0, DoorSpaceMap, GetBucket, IsKeyEqual, GetActor8a4, handle8a4, g_nullActorHandle219e55c, kNoSpace, buckets: GUESS(low) STANDIN
// next, key, value, unk08, unkNN: GUESS(low) STANDIN; NN is the offset
// formID: GUESS(low) STANDIN; the name of the community TESForm declaration (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/saveload/HandleManager18ff80_442be0.h"

// The part of a door record this unit reads.
class TESObjectDOOR7557c0
{
public:
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
};

struct RandomDoorSpaceNode
{
    RandomDoorSpaceNode* next;   // 00
    std::uint32_t        key;    // 08
    std::uint8_t         value;  // 0C
};

// Hash map from the form ID of a door to a small number.
class DoorSpaceMap
{
public:
    virtual ~DoorSpaceMap();
    virtual std::uint32_t GetBucket(std::uint32_t a_key) const;                      // 01
    virtual bool IsKeyEqual(std::uint32_t a_first, std::uint32_t a_second) const;  // 02

    std::uint64_t         unk08;    // 08
    RandomDoorSpaceNode** buckets;  // 10
};

extern const BSPointerHandle<Actor> g_nullActorHandle219e55c;  // data at 0x219e55c, the handle of no actor

// Partial view of the player's actor.
class PlayerCharacter : public Actor
{
public:
    std::uint8_t GetLastSpaceForDoor(TESObjectDOOR7557c0* a_door);
    Actor* GetActor8a4() const;
    bool ClearAssumedIdentity(Actor* a_actorMatch);
    Actor* GetAssumedIdentity() const;

private:
    static constexpr std::uint8_t kNoSpace = 0xFF;

    void UpdateFactionsA(bool a_all);  // callee at 0x69cf00

    std::uint8_t           unk30[0x5E8];        // 30
    DoorSpaceMap           RandomDoorSpaceMap;  // 618
    std::uint8_t           unk630[0x274];       // 630
    BSPointerHandle<Actor> handle8a4;           // 8A4
    std::uint8_t           unk8A8[0x264];       // 8A8
    BSPointerHandle<Actor> hAssumedIdentity;    // B0C
};
