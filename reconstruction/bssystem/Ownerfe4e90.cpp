// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xfe4e10 (bssystem/BSIStream_fe4e10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xfe4e90 Ownerfe4e90::dtor_deleting
// CI hash: 0xfe4e90 ??_GOwnerfe4e90@@UEAAPEAXI@Z
#include "Ownerfe4e90.h"

// Not compared: defined so the compiler emits the vtable and, beside it, the scalar deleting
// destructor that is compared.
Ownerfe4e90::Ownerfe4e90()
{
}

Ownerfe4e90::~Ownerfe4e90()
{
    BSResource::Stream* const source = stream._ptr;
    if (source) {
        source->Close();
    }
}
