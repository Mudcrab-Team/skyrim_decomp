// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; CrashLogger names through the included header; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_1_o2.cpp:518
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_7_o2.cpp:968
// 0x7557c0 PlayerCharacter::GetLastSpaceForDoor
// CI hash: 0x7557c0 ?GetLastSpaceForDoor@PlayerCharacter@@QEAAEPEAVTESObjectDOOR7557c0@@@Z
// 0x75adf0 PlayerCharacter::GetActor8a4
// CI hash: 0x75adf0 ?GetActor8a4@PlayerCharacter@@QEBAPEAVActor@@XZ
// 0x75b8a0 PlayerCharacter::ClearAssumedIdentity
// CI hash: 0x75b8a0 ?ClearAssumedIdentity@PlayerCharacter@@QEAA_NPEAVActor@@@Z
// 0x75b960 PlayerCharacter::GetAssumedIdentity
// CI hash: 0x75b960 ?GetAssumedIdentity@PlayerCharacter@@QEBAPEAVActor@@XZ
// Adapted bodies: all four follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "PlayerCharacter_7557c0.h"

// The number stored for the door, or 0xFF when there is none.
std::uint8_t PlayerCharacter::GetLastSpaceForDoor(TESObjectDOOR7557c0* a_door)
{
    std::uint8_t result = kNoSpace;
    if (a_door) {
        std::uint32_t key = a_door->formID;
        DoorSpaceMap* map = &RandomDoorSpaceMap;
        std::uint32_t bucket = map->GetBucket(key);
        RandomDoorSpaceNode* node = map->buckets[bucket];
        while (node) {
            if (map->IsKeyEqual(key, node->key)) {
                result = node->value;
                break;
            }
            node = node->next;
        }
    }
    return result;
}

// The actor behind the first of the two handles; the caller gets no reference of its own.
Actor* PlayerCharacter::GetActor8a4() const
{
    ActorPointer18ff80 actor(handle8a4);
    return actor.get();
}

// The actor whose identity the player has taken on.
Actor* PlayerCharacter::GetAssumedIdentity() const
{
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> identity(hAssumedIdentity);
    return identity.get();
}

// Drops the assumed identity; with an actor given, only when it is that actor's.
bool PlayerCharacter::ClearAssumedIdentity(Actor* a_actorMatch)
{
    bool cleared = false;
    Actor* identity = GetAssumedIdentity();
    if (identity && (!a_actorMatch || a_actorMatch == identity)) {
        hAssumedIdentity = g_nullActorHandle219e55c;
        UpdateFactionsA(true);
        cleared = true;
    }
    return cleared;
}
