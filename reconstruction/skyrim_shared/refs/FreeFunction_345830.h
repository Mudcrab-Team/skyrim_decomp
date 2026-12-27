// Source exposure: mixed (community declarations; the pinned image listing; the sources of the included shared headers).
// Code origin: written from the pinned image listing on the lists and the lock of skyrim_shared/refs/TESObjectREFR_345aa0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x345830 Function345830
// Function345830, a_ref, a_fadeOut: from bsscript/GameFunctions_353160.h, labelled there
// IsInRefList345830, g_refList31dfbe8, a_list, found, node: GUESS(low)
// gRefListLock, g_refList31dfbb8, g_refList31dfbc8: from skyrim_shared/refs/TESObjectREFR_345aa0.h, labelled there
// Adapted bodies: none.
#pragma once

#include "TESObjectREFR_345aa0.h"

// The two script headers that declare it too cannot be included here: each brings a TESObjectREFR of its own beside main's.
void Function345830(TESObjectREFR* a_ref, bool a_fadeOut);  // compared: 0x345830

extern BSSimpleList<TESObjectREFR*> g_refList31dfbe8;  // data at 0x31dfbe8

// Whether the reference is in the list; the lock is held while looking.
inline bool IsInRefList345830(BSSimpleList<TESObjectREFR*>& a_list, TESObjectREFR* a_ref)
{
    bool found = false;
    EnterCriticalSection(&gRefListLock);
    for (BSSimpleList<TESObjectREFR*>* node = &a_list; node; node = node->next) {
        if (node->item == a_ref) {
            found = true;
            break;
        }
    }
    LeaveCriticalSection(&gRefListLock);
    return found;
}
