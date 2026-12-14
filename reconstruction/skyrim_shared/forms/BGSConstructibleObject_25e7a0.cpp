// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25e7a0 BGSConstructibleObject::dtor_deleting
// CI hash: 0x25e7a0 ??_GBGSConstructibleObject@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSConstructibleObject_25e7a0.h"

// Not compared: defined so the compiler emits the vtable and, beside it, the
// scalar deleting destructor that is compared at 0x25e7a0.
BGSConstructibleObject::BGSConstructibleObject()
{
}

// Clears the component member, then releases the tail member through its
// two helpers; the component member's own destructor runs afterwards.
BGSConstructibleObject::~BGSConstructibleObject()
{
    member20.ClearDataComponent();
    Helper4A6D90(&member38);
    Helper4A6810(&member38);
}
