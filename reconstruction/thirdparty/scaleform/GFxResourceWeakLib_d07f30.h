// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations and bodies through GFxResourceWeakLib_d08360.h).
// Code origin: adapted (FindPinned) from the lookup of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FindPinned, a_pins: GUESS(low)
// hashValue, index, a_res: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: FindPinned from Get and FindIndex in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:473 (MIT).
#pragma once

#include "GFxResourceWeakLib_d08360.h"

// Returns the place where the set keeps a resource, or null when the set does not have it. The shared set class has
// only the steps of this lookup, so it is written here beside its user.
// noinline: own body at 0xd062c0, recorded from the merged unmapped/support/HashSetD062c0_d062c0.cpp, and this one compiles to the same; the image calls it there from this function and from 0xd07e90.
__declspec(noinline) inline GFxResource** FindPinned(PinHashSet& a_pins, GFxResource* const& a_res)
{
    if (!a_pins.table) {
        return nullptr;
    }

    const UPInt hashValue = PointerHash<GFxResource>()(a_res);
    const SPInt index = a_pins.FindIndexCore(a_res, hashValue & a_pins.table->sizeMask);
    if (index >= 0) {
        return &a_pins.GetEntry(index).value;
    }
    return nullptr;
}
