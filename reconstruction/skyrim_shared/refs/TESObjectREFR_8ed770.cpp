// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x8ed770 TESObjectREFR::Function8ed770
#include "TESObjectREFR_8ed770.h"

// Create a combat path for this reference using the given destination, parameter, and speed.
CombatPath* TESObjectREFR::Function8ed770(const BGSWorldLocation8ed770& a_dest, float a_param, std::uint32_t a_speed)
{
    using PathType = CombatPathT<Request8daf60, CombatPathDestinationLocation>;
    const CombatPathDestinationLocation destination(a_dest);
    const Request8daf60 request(a_param);
    CombatPath* path = new PathType(this, request, destination);
    path->Function8da190();
    path->Function8d95e0(a_speed);
    return path;
}
