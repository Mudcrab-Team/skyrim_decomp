// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x6a2520 Actor::Function6a2520
// CI hash: 0x6a2520 ?Function6a2520@Actor@@QEAAHPEAXI@Z
// Adapted bodies: none
#include "Actor_6a2520.h"

std::int32_t Actor::Function6a2520(void* target, std::uint32_t index)
{
    AIProcess* process = currentProcess;
    if (process && !process->skip) {
        if (DetectionList* list = process->Function6ff550(this, target)) {
            if (DetectionEntry* entry = list->Function7c3eb0(index)) {
                return entry->value;
            }
        }
    }
    return -1000;
}
