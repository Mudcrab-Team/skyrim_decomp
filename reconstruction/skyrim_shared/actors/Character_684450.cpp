// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x684450 Character::Function684450
// CI hash: 0x684450 ?Function684450@Character@@QEAA_NXZ
// Adapted bodies: none
#include "Character_684450.h"

bool Character::Function684450()
{
    if (!(flags206 & 1)) {
        Thing* target = nullptr;
        InfoView* info = unk70.Function171100();
        if (info) {
            target = info->unk28;
            if (!target && info->flag30) {
                return false;
            }
        }
        if (!target && unk40) {
            target = unk40->unk230;
        }
        if (target) {
            return target->Function3b5590();
        }
    }
    return false;
}
