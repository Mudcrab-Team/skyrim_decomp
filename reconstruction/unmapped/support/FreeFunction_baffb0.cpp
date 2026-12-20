// Source exposure: mixed (the pinned image listing; through BSLookAtModifier_bba060.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts and names).
// Code origin: original; written from the pinned image listing and the project's matched unit for 0xbb9d10
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xbaffb0 Functionbaffb0
// CI hash: 0xbaffb0 ?Functionbaffb0@@YAXPEAXUhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none
#include "FreeFunction_baffb0.h"

#include "../../bshavok/BSLookAtModifier_bba060.h"

// guess: rebuilds a loaded BSLookAtModifier in place through its loaded-object constructor; null storage is left alone.
void Functionbaffb0(void* a_storage, hkFinishLoadedObjectFlag a_flag)
{
    if (a_storage) {
        new (a_storage) BSLookAtModifier(a_flag);
    }
}
