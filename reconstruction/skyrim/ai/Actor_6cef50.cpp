// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; the included skyrim/ai/Actor.h, unmapped/support/FreeFunction_1b53a0.h and unmapped/support/FreeFunction_41dcb0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x6cef50 Actor::Function6cef50
// CI hash: 0x6cef50 ?Function6cef50@Actor@@QEAA_NPEAV1@M@Z
// Adapted bodies: none.
// ActorHandle, ActorRefPtr: from skyrim/ai/BSPointerHandleManagerInterface.h, labelled there
// IsDead, GetEssential, currentProcess, IsSittingOrSleeping, IsReanimating, IsParalyzed, Get3D2, objectReference, GetClass, IsBleedingOut, Function693200, SetKillerHandle, GetKillerHandle, Kill_impl2: from skyrim/ai/Actor.h, labelled there
// sub_1403BD3C0: CRASHLOGGER_PDB(59818@2026.10.24); declared in skyrim/ai/Actor.h
#include "Actor_6cef50.h"

// A random number from zero to one.
static inline float RandomUnit()
{
    Generator_ce4400* const generator = Function1ea850();
    const std::uint32_t     value = generator->Functionce44e0(0xFFFFFFFF);
    return static_cast<float>(value) * 2.3283064e-10f;
}

// Takes the handle of the actor, or the null handle without an actor.
static inline void GetHandleOf(Actor* a_actor, ActorHandle& a_handle)
{
    if (a_actor) {
        a_handle = a_actor->Function687400();
    } else {
        a_handle = ActorHandle();
    }
}

// Decides what becomes of an actor whose health has fallen to a_health. Below a limit that depends on the class he may go down
// into bleedout, and without any health left he dies. Returns true when he has gone down.
bool Actor::Function6cef50(Actor* a_attacker, float a_health)
{
    bool handled = false;
    if (this == g_player31df300 || IsDead(false) || GetEssential(false) ||
        (currentProcess && currentProcess->IsDeferredKill()) || IsSittingOrSleeping() || IsReanimating() || IsParalyzed() || !Get3D2()) {
        return false;
    }

    TESNPC* const npc = static_cast<TESNPC*>(objectReference);
    const float   threshold = sub_1403BD3C0(npc, GetClass());
    if (currentProcess) {
        currentProcess->Function727e70(threshold);
    }

    // NOTE: the original goes on when the comparison has no answer (a value that is not a number), so this is no plain "less than".
    if (!(a_health >= threshold)) {
        const bool killed = !(a_health > 0.0f);
        if (!killed && !IsBleedingOut()) {
            const float percent = Function41dcb0(a_health, threshold);
            const float chance = RandomUnit();
            const bool  roll = chance <= g_setting20a13e8.GetFloat();
            if (percent >= g_setting20a13d0.GetFloat() && roll) {
                // 8: the meaning of the value is not known
                Function693200(8);
                const float scaled = threshold / g_setting20a13b8.GetFloat();
                if (currentProcess) {
                    currentProcess->Function727df0(scaled);
                }
                if (currentProcess) {
                    currentProcess->Function727e30(percent);
                }
                const UnnamedEvent<0x6d1570> event{ this };
                GetEventSource<UnnamedEvent<0x6d1570>>()->SendEvent(&event);
                handled = true;
            }
        }

        if (IsBleedingOut()) {
            ActorHandle handle;
            GetHandleOf(a_attacker, handle);
            SetKillerHandle(handle);
        }

        if (killed) {
            const ActorHandle killerHandle = GetKillerHandle();
            const ActorRefPtr killer(killerHandle);
            Kill_impl2(a_attacker ? a_attacker : killer.get(), 0.0f, true, false);
        }
    }
    return handled;
}
