// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xb832a0 Constraintb832a0::GetInnermostb832a0
// CI hash: 0xb832a0 ?GetInnermostb832a0@Constraintb832a0@@QEBAPEAUAtomb832a0@@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
#include "Constraintb832a0.h"

// Returns the innermost constraint data below all modifiers.
Atomb832a0* Constraintb832a0::GetInnermostb832a0() const
{
    Atomb832a0* result = data;
    if (!result) {
        return nullptr;
    }
    Atomb832a0* inner = result->inner;
    while (inner->type >= 0x1A) {
        result = inner;
        inner = inner->inner;
    }
    return result;
}
