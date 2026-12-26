// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through the included header, community declarations).
// Code origin: original reconstruction from the pinned image listing; changes the merged unit of pull request 3648 (an ordinary destructor in place of the helper).
// 0x6611a0 InputControlIds::~InputControlIds
// CI hash: 0x6611a0 ??1InputControlIds@@QEAA@XZ
// Adapted bodies: none.
#include "InputControlIds_6611a0.h"

// Releases the control names, last one first, and forgets the shared instance.
InputControlIds::~InputControlIds()
{
}
