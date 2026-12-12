// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7fe510 Projectile::Function7fe510
// Adapted bodies: none
#include "Projectile_7fe510.h"

// Unhooks the projectile from a node: the projectile's body drops its link to the node, one
// collision command is issued over the node, and the node is pinned to a keyframed motion.
void Projectile::Function7fe510(NiAVObject* a_node)
{
    unkE8->Function1047f70(a_node, false);
    RunCollisionCommandE(a_node, false, true, false);
    a_node->SetMotionType(kKeyframedMotion, true, false, true);
}
