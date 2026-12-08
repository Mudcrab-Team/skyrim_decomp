// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations and bodies from the pinned image listing; DeleteThis follows
// the community source named below.
// Adapted bodies: NiRefObject::DeleteThis follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp (MIT);
// the same body appears in the two sibling files below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nicollision/niunionbv.cpp
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nirefobject.cpp
// NiRefObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// 0x213be0 NiRefObject::~NiRefObject
#include <intrin.h>

#include "NiRefObject.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
NiRefObject::NiRefObject()
{
}

NiRefObject::~NiRefObject()
{
    // the object count is shared across threads, so the decrement must be atomic
    _InterlockedDecrement(&niRefObjectTotalCount);
}

void NiRefObject::DeleteThis()
{
    delete this;
}
