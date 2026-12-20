// Source exposure: mixed (the pinned image listing; community declarations through reconstruction/thirdparty/scaleform/GRefCountImpl.h).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe031c0 Functione031c0
// CI hash: 0xe031c0 ?Functione031c0@@YAXPEAXPEAVGRefCountImpl@@@Z
// Adapted bodies: none
#include "FreeFunction_e031c0.h"

// guess: ignores its first argument and adds a reference to the object in its second argument.
void Functione031c0(void* a_context, GRefCountImpl* a_object)
{
    a_object->AddRef();
}
