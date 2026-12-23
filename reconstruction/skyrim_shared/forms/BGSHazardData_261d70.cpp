// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x261fc0 (reconstruction/skyrim_shared/forms/BGSHazard.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x261d70 BGSHazardData_261d70::Function261d70
// CI hash: 0x261d70 ?Function261d70@BGSHazardData_261d70@@QEAAXXZ
// Adapted bodies: the compared body, from its twin 0x261fc0 (reconstruction/skyrim_shared/forms/BGSHazard.cpp)
#include "BGSHazardData_261d70.h"

// Resets the data to nothing attached and no reach, with the default interval between targets.
void BGSHazardData_261d70::Function261d70()
{
    limit = 0;
    radius = 0;
    lifetime = 0;
    imageSpaceRadius = 0;
    targetInterval = hazardDefaultInterval261d70;
    flags = 0;
    spell = nullptr;
    light = nullptr;
    sound = nullptr;
    impactDataSet = nullptr;
}
