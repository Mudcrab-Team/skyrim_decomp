// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h and bscore/BSReadWriteLock.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1884a0 ExtraAliasInstanceArray_1884a0::Function1884a0
// Adapted bodies: none
#include "ExtraAliasInstanceArray_1884a0.h"

// guess: points every alias of the list whose quest names another reference at the given reference.
// The call takes the entry out of the list, so the same index is looked at again.
void ExtraAliasInstanceArray_1884a0::Function1884a0(TESObjectREFR_1884a0* a_ref)
{
    const BSWriteLockGuard locker(lock);
    for (std::uint32_t i = 0; i < aliases.size; ++i) {
        BGSRefAliasInstanceData_1884a0* const* const entries = aliases.data;
        BGSRefAliasInstanceData_1884a0* const entry = entries[i];
        const RefPtr17ed00_1884a0 current(entry->quest->CreateRefHandleByAliasID(entry->alias->aliasID));
        if (a_ref && current.get() != a_ref) {
            ObjectRefHandle_1884a0 handle;
            entry->alias->Function3a0210(*a_ref->CreateRefHandle(&handle));
            --i;
        }
    }
}
