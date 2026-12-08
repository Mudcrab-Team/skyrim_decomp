// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x687940 Character::Function687940
// CI hash: 0x687940 ?Function687940@Character@@QEAA_NXZ
// Adapted bodies: none
#include "Character_687940.h"

bool Character::Function687940()
{
    if (!Function6878c0()) {
        return false;
    }
    std::uint32_t bits = unkC8 & 0x1C0000;
    if (bits && bits != 0xC0000) {
        return false;
    }
    Scratch scratch;
    if (!currentProcess || currentProcess->flag137 || *currentProcess->Function6ff4b0(&scratch) == 0) {
        return true;
    }
    return false;
}
