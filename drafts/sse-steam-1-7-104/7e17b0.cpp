// Near miss: 95.0% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e17b0 ConeProjectile::~ConeProjectile
// Adapted bodies: none
#include "include/7e17b0/TESObjectREFR_7e17b0.h"

ConeProjectile::~ConeProjectile()
{
    Predestroy();
    collisions.Free();
}
