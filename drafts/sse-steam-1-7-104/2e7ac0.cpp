// Near miss: 90.9% | other
// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e7ac0 TESObjectREFR::Function2e7ac0
// Adapted bodies: none
#include "include/2e7ac0/TESObjectREFR_2e7ac0.h"

// Passes the kind on to the extra data list; for kind 4 on a reference whose change is saved,
// first records whether the paired kind was already present.
void TESObjectREFR::Function2e7ac0(std::uint32_t a_kind)
{
    if (a_kind == kWatchedKind) {
        const bool saved = g_saveLoadGame3223e18->GetChange(this, kSavedChangeFlag);
        const bool present = extraList.Function170940(a_kind + kKindOffset);
        if (saved) {
            SetChange(kToggledChangeFlag, !present);
        }
    }
    extraList.Function170ad0(a_kind);
}
