// Source exposure: mixed (one body and a member name from momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community declarations; the type information of the image; skyrim/ai/Actor.h, labelled there; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; the classes and their members follow the pinned image listing and the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_c_o2.cpp:322
// Adapted bodies: Hazard::Function7eeab0, HazardTargets7eeab0::HazardTargets7eeab0, from src/f4staging/f4blk_140fb0000_c_o2.cpp (0x140fbc540) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Hazard, BGSHazard, ProcessLists: EXE_RTTI
// BGSHazardData, limit, lifetime, imageSpaceRadius, targetInterval, flags: CRASHLOGGER_PDB(59818@2026.10.24)
// hazardDBHandle, ownerActor, age, targetTimer, radius, magnitude, hazard, kPCOnly: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HazardTargets7eeab0::radiusSquared: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HazardTargets7eeab0, owner, reach, handle, targets, a_hazard, a_targets, a_actor: GUESS(low) STANDIN
// Function7eeab0, Function261fb0, Function7ef290, Function7ef530, g_unitsPerRadius20a87a8, g_processLists219e570: GUESS(low)
// TESObjectREFR, Actor, ActorHandle, ActorRefPtr, Setting, g_playerHandle3230774: from skyrim/ai/Actor.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/Actor.h"

// The settings of a hazard's base form.
struct BGSHazardData
{
    // Bits of flags.
    enum : std::uint32_t
    {
        kPCOnly = 1u << 0
    };

    std::uint32_t limit;             // 00
    float         radius;            // 04
    float         lifetime;          // 08
    float         imageSpaceRadius;  // 0C
    float         targetInterval;    // 10
    std::uint32_t flags;             // 14
};

// Partial view of a hazard's base form.
class BGSHazard
{
public:
    BGSHazardData* Function261fb0() const;  // callee at 0x261fb0
};

// A hazard placed in the world; the members after hazard are left out.
class Hazard : public TESObjectREFR
{
public:
    void Function7eeab0();  // compared: 0x7eeab0

    void*       hazardDBHandle;  // A0
    ActorHandle ownerActor;      // A8
    float       age;             // AC
    float       lifetime;        // B0
    float       targetTimer;     // B4
    float       radius;          // B8
    float       magnitude;       // BC
    BGSHazard*  hazard;          // C0
};
static_assert(offsetof(Hazard, ownerActor) == 0xA8, "Hazard::ownerActor offset");
static_assert(offsetof(Hazard, radius) == 0xB8, "Hazard::radius offset");
static_assert(offsetof(Hazard, hazard) == 0xC0, "Hazard::hazard offset");

extern Setting g_unitsPerRadius20a87a8;  // data at 0x20a87a8; the length of one unit of a hazard's radius

// Decides which actors a hazard reaches and puts its effect on them.
class HazardTargets7eeab0
{
public:
    // Takes the reach and the owner from the hazard. The owner is kept as a plain pointer.
    explicit HazardTargets7eeab0(Hazard* a_hazard) :
        owner(nullptr),
        hazard(a_hazard),
        radiusSquared(0.0f)
    {
        if (a_hazard) {
            const float reach = g_unitsPerRadius20a87a8.data.f * a_hazard->radius;
            radiusSquared = reach * reach;
            const ActorHandle handle = a_hazard->ownerActor;
            owner = ActorRefPtr(handle).get();
        }
    }

    // Puts the effect on one actor when the hazard reaches it.
    void Function7ef530(const ActorHandle& a_actor);  // callee at 0x7ef530

    Actor*  owner;          // 00
    Hazard* hazard;         // 08
    float   radiusSquared;  // 10
};

// Partial view of the lists of actors by process level.
class ProcessLists
{
public:
    // Asks the targets about every actor in high process.
    void Function7ef290(HazardTargets7eeab0& a_targets);  // callee at 0x7ef290
};

extern ProcessLists* g_processLists219e570;  // data at 0x219e570
