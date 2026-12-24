// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community headers, 2013 linker map and sibling declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0xccfe00 BSAudioManager_ccfe00::NewMessage_ccfe00
// CI hash: 0xccfe00 ?NewMessage_ccfe00@BSAudioManager_ccfe00@@QEAAPEAUBSSoundMessage@@PEBU2@@Z
#include "BSAudioManager_ccfe00.h"

// Take a message from the free stack under its lock and fill it from the source, if there is one.
BSSoundMessage* BSAudioManager_ccfe00::NewMessage_ccfe00(const BSSoundMessage* a_source)
{
    AutoMemContext context(0x2B);
    BSSpinLockGuard_ccfe00 guard(g_audioMessageLock_3273958);
    BSSoundMessage* message = freeMessages->PopMessage_cd5130();
    if (a_source) {
        *message = *a_source;
    }
    return message;
}
