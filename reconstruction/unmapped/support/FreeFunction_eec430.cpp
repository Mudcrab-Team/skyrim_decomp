// Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// 0xeec430 Functioneec430
// CI hash: 0xeec430 ?Functioneec430@@YAXPEAV?$NiPointer@VNiRefObject@@@@@Z
// Adapted bodies: none
#include "FreeFunction_eec430.h"

void Functioneec430(NiPointer<NiRefObject>* a_obj)
{
    g_deferredReleaseLock.Lock();
    if (!g_processingDeferredRelease && a_obj->ptr && static_cast<std::uint32_t>(a_obj->ptr->refCount) <= 2) {
        g_deferredReleaseArray.SetAtGrow(g_deferredReleaseArray.size, *a_obj);
    }
    g_deferredReleaseLock.Unlock();
}
