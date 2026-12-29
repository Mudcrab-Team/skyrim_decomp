// Source exposure: mixed (the pinned image listing; the merged header named below; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d93c0 GetOpenCloseForm_1d93c0
// CI hash: 0x1d93c0 ?GetOpenCloseForm_1d93c0@@YAPEAVBGSOpenCloseForm@@PEAVTESBoundAnimObject@@@Z
// Adapted bodies: none
#include "TESBoundAnimObject_1d93c0.h"

// The open and close part of an activator, a container or a door; null for any other object.
BGSOpenCloseForm* GetOpenCloseForm_1d93c0(TESBoundAnimObject* a_object)
{
    BGSOpenCloseForm* openClose = nullptr;
    if (a_object) {
        const std::uint32_t formType = static_cast<std::uint32_t>(a_object->formType);
        if (HasOpenCloseForm(formType)) {
            switch (formType) {
            case kActivator:
                openClose = static_cast<TESObjectACTI*>(a_object);
                break;
            case kContainer:
                openClose = static_cast<TESObjectCONT*>(a_object);
                break;
            case kDoor:
                openClose = static_cast<TESObjectDOOR*>(a_object);
                break;
            }
        }
    }
    return openClose;
}
