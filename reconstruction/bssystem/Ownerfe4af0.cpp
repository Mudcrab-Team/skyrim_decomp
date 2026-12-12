// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xfe48a0 (bssystem/BSIStream_fe48a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0xfe4af0 Ownerfe4af0::~Ownerfe4af0
// CI hash: 0xfe4af0 ??1Ownerfe4af0@@UEAA@XZ
#include "Ownerfe4af0.h"

// Closes the stream if one is attached; the base destructor then releases it and the name.
Ownerfe4af0::~Ownerfe4af0()
{
    if (stream) {
        stream->Shut();
    }
}
