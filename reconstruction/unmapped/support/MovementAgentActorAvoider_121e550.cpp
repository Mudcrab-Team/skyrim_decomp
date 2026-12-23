// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the run-time type information; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Function121e550.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x121e550 MovementAgentActorAvoider_121e550::IsAvoiding
// CI hash: 0x121e550 ?IsAvoiding@MovementAgentActorAvoider_121e550@@UEAA_NM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_4_o2.cpp:290
// Adapted bodies: Function121e550, from src/f4staging/f4blk_142540000_4_o2.cpp (0x142544680) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "MovementAgentActorAvoider_121e550.h"

// When something is active, tells whether the actor, widened by the margin, overlaps one of the obstacles;
// otherwise false.
bool MovementAgentActorAvoider_121e550::IsAvoiding(float margin)
{
    bool hit = active != nullptr;
    if (hit) {
        hit = false;
        Point_121e550 position;
        actor->GetPosition(position);
        float radius = actor->GetRadius();
        for (std::uint32_t i = 0; i < count && !hit; ++i) {
            float reach = radius + margin + obstacles[i].radius;
            hit = obstacles[i].position.DistanceSquared(position) < reach * reach;
        }
    }
    return hit;
}
