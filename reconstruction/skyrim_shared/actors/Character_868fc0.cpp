// Source exposure: mixed (the pinned image listing; no community declarations used).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x868fc0 Character::Function868fc0
// CI hash: 0x868fc0 ?Function868fc0@Character@@SA_NPEAVBGSExplosion@@@Z
// Adapted bodies: none
#include "Character_868fc0.h"

bool Character::Function868fc0(BGSExplosion* a_explosion)
{
    if (a_explosion) {
        const float value = a_explosion->unk0CC;
        if (value >= gThresholdLow20a45c8) {
            const float result = Function4201d0(a_explosion->Function261290(), value, gThresholdLow20a45c8);
            if (result >= gThresholdHigh20a45e0) {
                return true;
            }
        }
    }
    return false;
}
