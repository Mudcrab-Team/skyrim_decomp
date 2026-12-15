// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27bae0 TESObjectANIO::dtor_deleting
// CI hash: 0x27bae0 ??_GTESObjectANIO@@UEAAPEAXI@Z
// Adapted bodies: none
#include "TESObjectANIO_27bae0.h"

// The empty constructor makes the compiler emit the vtables that contain
// the deleting destructor compared here.
TESObjectANIO::TESObjectANIO() {}

// The destructor body clears the form data; the compiler-generated
// deleting destructor then destroys the members and bases and frees
// the storage when the low flag bit is set.
TESObjectANIO::~TESObjectANIO()
{
    ClearData();
}
