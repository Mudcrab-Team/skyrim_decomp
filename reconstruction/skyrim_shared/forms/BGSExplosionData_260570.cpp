// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x260a30 (reconstruction/skyrim_shared/forms/BGSExplosion.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x260570 BGSExplosionData_260570::Function260570
// CI hash: 0x260570 ?Function260570@BGSExplosionData_260570@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x260a30 (reconstruction/skyrim_shared/forms/BGSExplosion.cpp)
#include "BGSExplosionData_260570.h"

// Resets the data to nothing attached and no strength, with the sound level at one.
void BGSExplosionData_260570::Function260570()
{
    soundLevel = 1;
    light = nullptr;
    sound1 = nullptr;
    sound2 = nullptr;
    impactDataSet = nullptr;
    impactPlacedObject = nullptr;
    force = 0;
    damage = 0;
    radius = 0;
    imageSpaceRadius = 0;
    verticalOffsetMult = 0;
    flags = 0;
    spawnProjectile = nullptr;
}
