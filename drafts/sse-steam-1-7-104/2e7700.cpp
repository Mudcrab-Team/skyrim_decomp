// Near miss: 100.0% | eh-frame
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e7700 TESObjectREFR::SetMagicLight2e7700
// Adapted bodies: none
#include "include/2e7700/TESObjectREFR_2e7700.h"

void TESObjectREFR::SetMagicLight2e7700(NiLight* light)
{
    AutoMemContext context(kLightMemoryContext);
    extraList.SetMagicLightData(new ExtraLightData(light));
}
