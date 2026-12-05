// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xa03480 Actor::StopCombat_14094D7B0
// CI hash: 0xa03480 ?StopCombat_14094D7B0@Actor@@SAXPEAVVM@@IPEAV1@@Z
// Adapted bodies: none
#include "Actor_a03480.h"

void Actor::StopCombat_14094D7B0(VM*, std::uint32_t, Actor* a_actor)
{
    if (a_actor->combatController) {
        a_actor->combatController->stopped = true;
    } else if (a_actor == g_player) {
        a_actor->Unk_E5();
    }
    a_actor->member70.Function16eaf0(a_actor);
    a_actor->Function6864b0(false);
}
