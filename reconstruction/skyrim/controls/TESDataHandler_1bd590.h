// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing; more sources through the included headers, labelled there).
// Code origin: adapted from the cited sibling; layouts, offsets and callees follow the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: SpawnData::SpawnData, from the cited sibling (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_5_o2.cpp:71
// TESDataHandler: from skyrim/controls/TESDataHandler.h; TESForm, TESBoundObject: from skyrim_shared/forms/TESForm_3f2180.h; TESObjectREFR, BSPointerHandle, NiPoint3: from skyrim_shared/refs/TESObjectREFR_69ff80.h and its headers; TESObjectCELL, TESWorldSpace: from skyrim_shared/world/TESWorldSpace_1b4b50.h; labelled there
// BGSHazard: STANDIN EXE_RTTI; partial view, only its first base class; the merged skyrim_shared/forms/BGSHazard_262530.h cannot be included beside the reference class used here
// Hazard: STANDIN EXE_RTTI; partial view, only the function that is called; as Hazard666ed0 in the merged unmapped/support/SpawnHazardEffect_666ed0.h
// SpawnData, Spawn, ActorCause: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hazard, cell, location, impactNormal, forwardVector, actorCause, duration, radius, magnitude, mustSpawn, persistent, ignoreRadiusCheck, a_data: GUESS(low); spelled as in the merged unmapped/support/SpawnHazardEffect_666ed0.h, which has the same layout but starts mustSpawn at true
// g_zeroPoint331c458: GUESS(low); as in the merged gamebryo/nimain/NiPoint3_331c458.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/controls/TESDataHandler.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"
#include "skyrim_shared/world/TESWorldSpace_1b4b50.h"

class ActorCause;

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// The base form of a hazard: a trap or a patch of fire, frost and the like that is left on the ground.
class BGSHazard : public TESBoundObject
{
};

// What a hazard is made from. Until told otherwise it has no cause, no size and strength of its own, and need not appear or stay.
struct SpawnData
{
    SpawnData() :
        hazard(nullptr),
        cell(nullptr),
        impactNormal(g_zeroPoint331c458),
        forwardVector(g_zeroPoint331c458),
        actorCause(nullptr),
        duration(0.0f),
        radius(0.0f),
        magnitude(0.0f),
        mustSpawn(false),
        persistent(false),
        ignoreRadiusCheck(false)
    {
    }

    BGSHazard*     hazard;             // 00
    TESObjectCELL* cell;               // 08
    NiPoint3       location;           // 10
    NiPoint3       impactNormal;       // 1C
    NiPoint3       forwardVector;      // 28
    ActorCause*    actorCause;         // 38
    float          duration;           // 40
    float          radius;             // 44
    float          magnitude;          // 48
    bool           mustSpawn;          // 4C
    bool           persistent;         // 4D
    bool           ignoreRadiusCheck;  // 4E
};
static_assert(offsetof(SpawnData, actorCause) == 0x38, "SpawnData::actorCause offset");
static_assert(offsetof(SpawnData, ignoreRadiusCheck) == 0x4E, "SpawnData::ignoreRadiusCheck offset");
static_assert(sizeof(SpawnData) == 0x50, "SpawnData size");

// A hazard placed in the world.
class Hazard : public TESObjectREFR
{
public:
    static Hazard* Spawn(const SpawnData& a_data);  // callee at 0x7edab0
};
