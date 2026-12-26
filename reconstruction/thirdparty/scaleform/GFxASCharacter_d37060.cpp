// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd37060 GFxASCharacter::Functiond37060
// Adapted bodies: none.
#include "GFxASCharacter_d37060.h"

// Updates character and target flag bits and releases the handle when the target flag and a_flag are set.
void GFxASCharacter::Functiond37060(bool a_flag)
{
    if (!a_flag) {
        OnFlagClear();
    }

    GFxCharacterTarget* target = GetTarget();

    if (a_flag) {
        flags |= (1u << 12);
    } else {
        flags &= ~(1u << 12);
    }

    if (target->HasFlag21()) {
        flags |= (1u << 20);
    } else {
        flags &= ~(1u << 20);
    }

    if (target->HasFlag21() && a_flag) {
        g_gfxResourceManager->ReleaseHandle(resourceHandle);
        resourceHandle = nullptr;
    }

    target->flags |= (1u << 10);
}
