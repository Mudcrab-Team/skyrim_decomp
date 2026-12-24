// Source exposure: mixed (the pinned image listing; the anonymous sibling's array body, the 2013 map's symbol names, community headers and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1599ca0 NamedCallbacks1599ca0::AddFirst
// CI hash: 0x1599ca0 ?AddFirst@NamedCallbacks1599ca0@@QEAAXPEBD@Z
// 0x1599da0 NamedCallbacks1599ca0::AddSecond
// CI hash: 0x1599da0 ?AddSecond@NamedCallbacks1599ca0@@QEAAXPEBD@Z
// Adapted bodies: none
#include "NamedCallbacks1599ca0.h"

// Adds a name to the first list. A new name is reported to the global listener and to this object's function.
void NamedCallbacks1599ca0::AddFirst(const char* a_name)
{
    BSFixedString name(a_name);
    if (!firstNames.Contains(name)) {
        firstNames.Add<const BSFixedString&>(name);
        if (gListener33016a0) {
            gListener33016a0->Functioneb3b10(name.value);
        }
        if (onFirstAdded) {
            onFirstAdded(a_name);
        }
    }
}

// Adds a name to the second list. A new name is reported to this object's function.
void NamedCallbacks1599ca0::AddSecond(const char* a_name)
{
    BSFixedString name(a_name);
    if (!secondNames.Contains(name)) {
        secondNames.Add<const BSFixedString&>(name);
        if (onSecondAdded) {
            onSecondAdded(a_name);
        }
    }
}
