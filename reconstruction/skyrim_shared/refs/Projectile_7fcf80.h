// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile, TESObjectREFR: EXE_RTTI
// Projectile::CleanUpPointersOnDisable: CRASHLOGGER_PDB(59818@2026.10.24)
// ActorCause: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReleaseActorCause, a_cause, TESObjectREFR::Function6d1e90, ::pad00, Projectile::cause120, ::unk128, ::value148, kProjectileContext, context, previous: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

class ActorCause;
void ReleaseActorCause(ActorCause* a_cause);

class TESObjectREFR
{
public:
    void Function6d1e90();

    std::uint8_t pad00[0x120];  // 000
};

// The compared function is virtual (slot 0xB6); the virtual functions are not declared here.
class Projectile : public TESObjectREFR
{
public:
    void CleanUpPointersOnDisable();

    ActorCause*    cause120;      // 120
    std::uint8_t   unk128[0x20];  // 128
    std::uint32_t* value148;      // 148
};
static_assert(offsetof(Projectile, cause120) == 0x120, "Projectile::cause120 offset");
static_assert(offsetof(Projectile, value148) == 0x148, "Projectile::value148 offset");
