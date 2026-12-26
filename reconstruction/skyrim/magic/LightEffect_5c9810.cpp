// Source exposure: mixed (community headers; CrashLogger PDB names through a merged unit; the run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c9810 LightEffect5c9810::Function5c9810
// CI hash: 0x5c9810 ?Function5c9810@LightEffect5c9810@@SAXPEAVMagicTarget@@@Z
// Adapted bodies: none
#include "LightEffect_5c9810.h"

// Looks through the target's effects for the best light and puts it on the target.
void LightEffect5c9810::Function5c9810(MagicTarget* a_target)
{
    if (a_target == nullptr) {
        return;
    }
    AttachBestLightVisitor visitor(a_target);
    a_target->VisitEffects(visitor);
    if (visitor.best != nullptr) {
        visitor.best->AttachLight();
    }
}
