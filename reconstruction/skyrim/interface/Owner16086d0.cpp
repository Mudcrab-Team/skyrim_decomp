// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. Stamped as a twin of matched 0x15f49a0 (skyrim/interface/UI_Text_15f49a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x16086d0 Owner16086d0::Function16086d0
#include "Owner16086d0.h"

// Changes the wrap flag; the rendered text is rebuilt when it changes.
void Owner16086d0::Function16086d0(bool wrap)
{
    if (wrapFlag != wrap) {
        ReleaseRendered();
        wrapFlag = wrap;
    }
}
