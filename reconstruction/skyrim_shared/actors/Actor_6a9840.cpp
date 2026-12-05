// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6a9840 Actor::Function6a9840
// CI hash: 0x6a9840 ?Function6a9840@Actor@@QEAAIXZ
// Adapted bodies: none
#include "Actor_6a9840.h"

std::uint32_t Actor::Function6a9840()
{
    AIProcess* process = currentProcess;
    if (process && !process->skip && process->Function6fe000() == 2) {
        if (currentProcess->Function703320()) {
            currentProcess->Function6fe650(this);
        }
    }
    return 1;
}
