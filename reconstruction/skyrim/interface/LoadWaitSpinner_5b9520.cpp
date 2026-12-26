// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x5b9520 LoadWaitSpinner::Create
// CI hash: 0x5b9520 ?Create@LoadWaitSpinner@@SAPEAVLoadWaitMenuBase@@XZ
// Adapted bodies: none
#include "LoadWaitSpinner_5b9520.h"

#include "../../bscore/AutoMemContext.h"

// Makes the spinner menu on the user interface heap, under the memory context of menus.
LoadWaitMenuBase* LoadWaitSpinner::Create()
{
    AutoMemContext context(0x46);
    return new LoadWaitSpinner;
}
