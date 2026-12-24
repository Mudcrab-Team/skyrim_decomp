// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x96bd90 RaceSexMenu_96bd90::RefreshPlayerProcess
// Adapted bodies: none.
#include "RaceSexMenu_96bd90.h"

// Marks the player's base as changed, updates the player's process and 3D model and resets every animation graph.
void RaceSexMenu_96bd90::RefreshPlayerProcess()
{
    g_player_3230778->GetActorBase_69dcd0()->AddChange(kChangeFlag_96bd90);
    Player_96bd90* const player = g_player_3230778;
    player->process->SetLevel_724600(kProcessLevel_96bd90);
    player->process->Update3DModel_6f6720(g_player_3230778);
    AnimationHolder_96bd90& holder = player->animationHolder;
    BSTSmartPointer<AnimationGraphManager_96bd90> manager{nullptr};
    if (holder.GetAnimationGraphManager(manager)) {
        manager.ptr->VisitGraphs_9723f0(ResetGraph_972150);
    }
}
