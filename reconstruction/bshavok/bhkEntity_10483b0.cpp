// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through NiRefObject_10483b0.h, bscore/AutoMemContext.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10483b0 bhkEntity::Function10483b0
// CI hash: 0x10483b0 ?Function10483b0@bhkEntity@@QEAAX_N@Z
// Adapted bodies: none
#include "bhkEntity_10483b0.h"

// The body keeps its shape for as long as it stands behind an object of the physics library.
void bhkEntity::Function10483b0(bool a_isAdded)
{
    bhkEntity* userData;
    if (a_isAdded) {
        NiRefObject* shape = GetShape();
        if (shape) {
            shape->IncRefCount();
        }
        userData = this;
    } else {
        Unk2A();
        AutoMemContext context(0x35);
        NiRefObject*   shape = GetShape();
        if (shape) {
            shape->DecRefCount();
        }
        userData = nullptr;
    }
    if (object) {
        object->userData = userData;
    }
    Function1082620(a_isAdded);
}
