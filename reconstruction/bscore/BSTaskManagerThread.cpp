// Source exposure: mixed (symbol files; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfc4750 BSTaskManagerThread::dtor_deleting
// CI hash: 0xfc4750 ??_GBSTaskManagerThread@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSTaskManagerThread.h"

// The constructor is not compared: it makes this unit emit the vftable and the deleting destructor.
BSTaskManagerThread::BSTaskManagerThread() {}
