// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB. Stamped as a twin of matched 0xdf3c64 (thirdparty/scaleform/GFxLog_df3c64): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x11724dc Owner11724dc::~Owner11724dc (the vector deleting destructor, reached through the secondary base: an adjustor thunk)
// CI hash: 0x11724dc ??_EOwner11724dc@@WBI@EAAPEAXI@Z
#include "Owner11724dc.h"

// The checked function is the destructor thunk named above, not this constructor. MSVC emits the thunk
// with the secondary base vtable, whose destructor slot it fills; defining the constructor here is what
// emits that vtable in this unit. The CrashLogger PDB also names this address a destructor.
Owner11724dc::Owner11724dc() {}
