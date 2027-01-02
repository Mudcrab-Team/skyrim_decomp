// Source exposure: mixed (community declarations; names from the community PDB table; the pinned image listing).
// Code origin: original; written from the listing, with the class declaration of the header.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-14.00.50727-o1-gs.json
// Adapted bodies: none
// 0x1a04 CXAPOBase::CXAPOBase
#include "CXAPOBase.h"

// Starts unlocked, without mix coefficients, and with one reference. The merged function at 0x1258 resets the mix
// fields to the same values. Format type 7 is the one LockForProcess at 0x2cf0 stores for a source that is not PCM.
CXAPOBase::CXAPOBase(const XAPO_REGISTRATION_PROPERTIES* a_registrationProperties)
    : registrationProperties(a_registrationProperties)
    , fnMatrixMixFunction(NULL)
    , matrixCoefficients(NULL)
    , srcFormatType(7)
    , isScalarMatrix(1)
    , isLocked(0)
    , referenceCount(1)
{
}
