// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorCause, ActorCause::actor, ActorCause::origin, ActorCause::actorCauseID, ActorCause::refCount, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/A/ActorCause.h; actor is a handle there and only its number here
// ReleaseActorCause, a_cause: GUESS(low); the name is the one the merged units reconstruction/skyrim_shared/refs/Projectile.h and Explosion.h declare for this routine
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Who caused an event and where; projectiles, explosions and references share one by reference count.
class ActorCause
{
public:
    ~ActorCause();  // callee at 0x441af0

    std::uint32_t actor;         // 00
    NiPoint3      origin;        // 04
    std::uint32_t actorCauseID;  // 10
    long          refCount;      // 14
};
static_assert(offsetof(ActorCause, refCount) == 0x14, "refCount offset");
static_assert(sizeof(ActorCause) == 0x18, "ActorCause size");

void ReleaseActorCause(ActorCause* a_cause);  // compared: 0x441f30
