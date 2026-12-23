// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xa84090 Functiona84090
// CI hash: 0xa84090 ?Functiona84090@@YA_NPEBUValuea84090@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a84090.h"

// Reports whether the value is of an empty kind or holds nothing.
bool Functiona84090(const Valuea84090* a_value)
{
    switch (a_value->kind) {
    case 0:
        return Counta84090(a_value) == 0;
    case 6:
    case 7:
        return Counta84090(a_value) == 0;
    default:
        return false;
    }
}
