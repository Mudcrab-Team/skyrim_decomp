// Source exposure: mixed (names from the community PDB table; the pinned image listing).
// Code origin: original; written from the listing and the community PDB names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-14.00.50727-o1-gs.json
// Adapted bodies: none
// 0x1a04 CXAPOBase::CXAPOBase
#include "CXAPOBase.h"

// Starts unlocked, without a mix matrix, and with one reference. The merged function at 0x1258 resets the mix fields
// to the same values.
CXAPOBase::CXAPOBase(const XAPO_REGISTRATION_PROPERTIES* a_properties)
    : properties(a_properties)
    , mixFunction(NULL)
    , mixMatrix(NULL)
    , mixFormat(7)
    , passThrough(1)
    , locked(0)
    , referenceCount(1)
{
}
