// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Hazard, TESObjectREFR: EXE_RTTI
// Hazard::SaveGame, TESObjectREFR::SaveGame, Hazard::ownerActor, Hazard::age, Hazard::lifetime, Hazard::targetTimer, Hazard::radius, Hazard::magnitude, Hazard::hazard, Hazard::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the order of the members, with the offsets the image uses
// HazardReference7ee360, HazardReference7ee360::unk30, Hazard::unk0C8: GUESS(low) STANDIN; the reference base as this function needs it
// BGSSaveGameBuffer, TESForm, ActorHandle, HandleManager18ff80, ActorPointer18ff80: from the merged headers skyrim_shared/saveload/HandleManager18ff80_442be0.h and BGSSaveGameBuffer_17ad80.h, labelled there
// The merged unit Hazard_7edf50.h has another partial view of this class, without a base.
#pragma once

#include "../saveload/HandleManager18ff80_442be0.h"

#include <cstddef>
#include <cstdint>

// The merged TESObjectREFR has neither its save function nor its full size.
class HazardReference7ee360 : public TESObjectREFR
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared callee: 0x2e0b10

    std::uint8_t unk30[0x78];  // 30
};
static_assert(sizeof(HazardReference7ee360) == 0xA8, "the offset of the first hazard member");

class Hazard : public HazardReference7ee360
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x7ee360

    ActorHandle   ownerActor;    // A8
    float         age;           // AC
    float         lifetime;      // B0
    float         targetTimer;   // B4
    float         radius;        // B8
    float         magnitude;     // BC
    TESForm*      hazard;        // C0
    std::uint8_t  unk0C8[0x14];  // C8
    std::uint32_t flags;         // DC
};
static_assert(offsetof(Hazard, ownerActor) == 0xA8, "Hazard::ownerActor offset");
static_assert(offsetof(Hazard, hazard) == 0xC0, "Hazard::hazard offset");
static_assert(offsetof(Hazard, flags) == 0xDC, "Hazard::flags offset");
