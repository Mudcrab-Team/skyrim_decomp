// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged deleting destructor of the same class, 0x27d410 (reconstruction/unmapped/support/TESObjectARMA_27d410.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27bfd0 TESObjectARMA::~TESObjectARMA
// CI hash: 0x27bfd0 ??1TESObjectARMA@@UEAA@XZ
// Adapted bodies: the compared body, from its twin 0x27d410 (reconstruction/unmapped/support/TESObjectARMA_27d410.cpp)
#include "TESObjectARMA_27bfd0.h"

// Clears the four worn models before the members and the form bases are destroyed.
TESObjectARMA::~TESObjectARMA()
{
    bipedModels[0].ClearModel();
    bipedModels[1].ClearModel();
    firstPerson[0].ClearModel();
    firstPerson[1].ClearModel();
}
