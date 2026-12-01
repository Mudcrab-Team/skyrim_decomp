// Source exposure: mixed (pinned image listing; community source).
// Code origin: original, from the pinned image listing; the extraList name and offset from community declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d4620 Actor::Function6d4620
// Adapted bodies: none
#include "Actor_6d4620.h"

// True when this actor's extra data list has the entry Function164140 looks up. The list comes from an
// accessor that returns a pointer, and the caller checks that pointer before use, as callers of such
// accessors do.
bool Actor::Function6d4620()
{
    ExtraDataList* list = GetExtraList();
    if (list && list->Function164140()) {
        return true;
    }
    return false;
}
