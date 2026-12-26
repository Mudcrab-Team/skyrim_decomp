// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x3073b0 (reconstruction/skyrim_shared/world/TESWaterForm_3073b0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x307300 TESWaterForm_307300::Function307300
// CI hash: 0x307300 ?Function307300@TESWaterForm_307300@@QEAAPEAVCreatedObject3073b0@@XZ
// Adapted bodies: the compared body, from its twin 0x3073b0 (reconstruction/skyrim_shared/world/TESWaterForm_3073b0.cpp)
#include "TESWaterForm_307300.h"

// The object placed for this water when it is generated automatically; made on first use.
CreatedObject3073b0* TESWaterForm_307300::Function307300()
{
    if (placeableAutoWater) {
        return placeableAutoWater;
    }
    placeableAutoWater = new CreatedObject3073b0();
    placeableAutoWater->MakeTemporary1e6260();
    placeableAutoWater->flags |= 4;
    placeableAutoWater->waterForm = reinterpret_cast<TESWaterForm*>(this);
    return placeableAutoWater;
}
