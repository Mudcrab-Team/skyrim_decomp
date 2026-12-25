// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0xffd790 (gamebryo/niparticle/BSProceduralLightningController_ffd790): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xfed6a0 Ownerfed6a0::Functionfed6a0
#include "Ownerfed6a0.h"

// Reports whether the attached required-type source is present and yields a type.
bool Ownerfed6a0::Functionfed6a0()
{
    if (requiredSource) {
        if (requiredSource->GetRequiredType() != nullptr) {
            return true;
        }
    }
    return false;
}
