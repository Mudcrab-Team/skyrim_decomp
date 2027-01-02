// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and bodies through GFxResourceWeakLib_d08360.h).
// Code origin: written from the pinned image listing; the adapted inline bodies are in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd07f30 GFxResourceWeakLib::PinResource
// Adapted bodies: none in this file; FindPinned is adapted in GFxResourceWeakLib_d07f30.h, the set and the locker in GFxResourceWeakLib_d08360.h.
#include "GFxResourceWeakLib_d07f30.h"

// Has the strong library keep a resource loaded, with a reference of its own. Pinning it again changes nothing.
void GFxResourceWeakLib::PinResource(GFxResource* a_res)
{
    GLock::Locker guard(&resourceLock);
    if (strongLib) {
        if (!FindPinned(strongLib->pinSet, a_res)) {
            strongLib->pinSet.Add(a_res);
            ++a_res->_refCount;
        }
    }
}
