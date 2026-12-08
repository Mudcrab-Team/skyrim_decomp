// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6ca290 Character::sub_140626000
// CI hash: 0x6ca290 ?sub_140626000@Character@@QEAAHXZ
// Adapted bodies: none
#include "Character_6ca290.h"

std::int32_t Character::sub_140626000()
{
    ProcessView* process = currentProcess;
    if (process) {
        std::int32_t high = ToShort(process->GetHigh()) << 16;
        std::int32_t low = ToShort(process->GetLow());
        return low | high;
    }
    return 0;
}
