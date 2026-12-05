// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6a2400 Actor::GetLineOfSightImplementation
// CI hash: 0x6a2400 ?GetLineOfSightImplementation@Actor@@QEAAEPEAXI@Z
// Adapted bodies: none
#include "Actor_6a2400.h"

std::uint8_t Actor::GetLineOfSightImplementation(void* target, std::uint32_t index)
{
    AIProcess* process = currentProcess;
    if (process && !process->skip) {
        if (LosEntryList* list = process->Function6ff550(this, target)) {
            if (LosEntry* entry = list->Function7c3eb0(index)) {
                return entry->flag;
            }
        }
    }
    return 0;
}
