// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged deleting destructor of the same class, 0x288530 (reconstruction/unmapped/support/TESObjectTREE_288530.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x287e40 TESObjectTREE::~TESObjectTREE
// CI hash: 0x287e40 ??1TESObjectTREE@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x288530 (reconstruction/unmapped/support/TESObjectTREE_288530.cpp)
#include "TESObjectTREE_287e40.h"

// Clears the form, then frees the tree data that the form owns.
TESObjectTREE::~TESObjectTREE()
{
    ClearData();
    delete objData;
}
