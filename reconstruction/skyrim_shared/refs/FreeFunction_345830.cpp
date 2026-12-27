// Source exposure: mixed (community declarations; the pinned image listing; the sources of the included shared headers).
// Code origin: written from the pinned image listing on the lists and the lock of skyrim_shared/refs/TESObjectREFR_345aa0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x345830 Function345830
// CI hash: 0x345830 ?Function345830@@YAXPEAVTESObjectREFR@@_N@Z
// Function345830, a_ref, a_fadeOut: from bsscript/GameFunctions_353160.h, labelled there
// IsInRefList345830, g_refList31dfbe8, a_list, found, node: GUESS(low)
// gRefListLock, g_refList31dfbb8, g_refList31dfbc8: from skyrim_shared/refs/TESObjectREFR_345aa0.h, labelled there
// Adapted bodies: none.
#include "FreeFunction_345830.h"

// Takes the reference off the list at 0x31dfbc8 and puts it, once, on one of the two other lists.
void Function345830(TESObjectREFR* a_ref, bool a_fadeOut)
{
    EnterCriticalSection(&gRefListLock);
    if (a_ref) {
        g_refList31dfbc8.Remove(a_ref, nullptr, nullptr);
        if (!a_fadeOut) {
            if (!IsInRefList345830(g_refList31dfbb8, a_ref)) {
                g_refList31dfbb8.AddHead(a_ref, nullptr, nullptr);
            }
        } else {
            if (!IsInRefList345830(g_refList31dfbe8, a_ref)) {
                g_refList31dfbe8.AddHead(a_ref, nullptr, nullptr);
            }
        }
    }
    LeaveCriticalSection(&gRefListLock);
}
