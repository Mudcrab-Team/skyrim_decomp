// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x64b7b0 ChainExplosion::SaveGame
// CI hash: 0x64b7b0 ?SaveGame@ChainExplosion@@UEAAXPEAVBGSSaveFormBuffer@@@Z
// Adapted bodies: ChainExplosion::SaveGame (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_0_f4.cpp, CC0-1.0)
#include "ChainExplosion_64b7b0.h"

// Writes the explosion's own state, its current target and projectile, and every target it has already hit.
void ChainExplosion::SaveGame(BGSSaveFormBuffer* a_buffer)
{
    Explosion::SaveGame(a_buffer);
    a_buffer->SaveValue(effectiveness);
    a_buffer->SaveValue(timer);
    a_buffer->SaveValue(waiting);
    a_buffer->SaveValue(projectilePower);
    a_buffer->SaveActorHandle(currentTarget);
    a_buffer->SaveHandle<BSPointerHandleSmartPointer<HandleManager5d03f0<Projectile>>>(projectile);

    HandleArray* targets = &pastTargets;
    const std::uint32_t count = targets ? pastTargets.size : 0;
    a_buffer->SaveVariable(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        a_buffer->SaveHandle<ActorPointer18ff80>(targets->data[i]);
    }
}
