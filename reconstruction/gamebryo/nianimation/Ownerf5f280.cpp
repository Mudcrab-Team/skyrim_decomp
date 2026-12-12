// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 PDB layout names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB and the Fallout 4 layout. Stamped as a twin of matched 0xf5eb80 (gamebryo/nianimation/BSMultiTargetTreadTransfController_f5eb80): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xf5f280 Ownerf5f280::Functionf5f280
// CI hash: 0xf5f280 ?Functionf5f280@Ownerf5f280@@QEAAPEAUBSBlendTreadTransfInterpolator@@G@Z
#include "Ownerf5f280.h"

// Returns the interpolator at a_index in the array at BlendInterpsA, with no bounds check.
BSBlendTreadTransfInterpolator* Ownerf5f280::Functionf5f280(std::uint16_t a_index)
{
    return BlendInterpsA + a_index;
}
