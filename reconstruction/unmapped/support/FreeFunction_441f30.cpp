// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x441f30 ReleaseActorCause
// CI hash: 0x441f30 ?ReleaseActorCause@@YAXPEAVActorCause@@@Z
// Adapted bodies: none
#include "FreeFunction_441f30.h"

#include <intrin.h>

// Gives up one reference to the cause and deletes it when that was the last one.
void ReleaseActorCause(ActorCause* a_cause)
{
    // Reference counts are shared between engine threads.
    if (_InterlockedExchangeAdd(&a_cause->refCount, -1) == 1) {
        delete a_cause;
    }
}
