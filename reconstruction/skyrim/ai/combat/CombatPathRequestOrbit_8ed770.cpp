// Source exposure: mixed (community headers; CrashLogger PDB names; a sibling symbol map; the pinned image listing).
// Code origin: original, from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8ed770 CreateOrbitPath8ed770
// CI hash: 0x8ed770 ?CreateOrbitPath8ed770@@YAPEAVCombatPath@@PEAVActor@@AEBUPathLocation8ed770@@MI@Z
// Adapted bodies: Character::CreateStraightPath from skyrim_shared/actors/Character_8ed500.cpp. Changes: the path orbits around the place at a radius.
#include "CombatPathRequestOrbit_8ed770.h"

// Starts a combat path on which the actor circles a place at the given radius.
CombatPath* CreateOrbitPath8ed770(Actor* a_actor, const PathLocation8ed770& a_center, float a_radius, std::uint32_t a_speed)
{
    const NiPoint3                      location(a_center.location);
    const CombatPathDestinationLocation destination(location, a_center.space, g_defaultRadius19675c0);
    const CombatPathRequestOrbit        request(a_radius);
    CombatPath* const path = new OrbitPath8ed770(a_actor, request, destination);
    path->Function8da190();
    path->Function8d95e0(a_speed);
    return path;
}
