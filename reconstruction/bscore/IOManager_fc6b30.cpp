// Source exposure: mixed (the pinned image listing; names and declarations come from the labelled header).
// Code origin: original reconstruction from the pinned image listing.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence; full text: licenses/CommonLibSSE-GPL-3.0.txt).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0xfc6b30 IOManager::AddTask
// CI hash: 0xfc6b30 ?AddTask@IOManager@@UEAA_NPEAVIOTask@@@Z
#include "IOManager_fc6b30.h"

bool IOManager::AddTask(IOTask* a_task)
{
    if (priorityMode != 6 && static_cast<std::uint8_t>(a_task->key >> 16) <= priorityMode) {
        reinterpret_cast<std::uint8_t*>(&a_task->key)[2] = 0;
    }
    a_task->GenerateKey();
    while (a_task->state != 6) {
        if (Functionfc2c50(a_task)) {
            break;
        }
        a_task->key = (a_task->key & ~0xFFFFLL) + NextSubSequence();
    }
    return true;
}
