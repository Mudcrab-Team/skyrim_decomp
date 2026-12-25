// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xdd35a0 GFxIMEManager::GFxIMEManager
// CI hash: 0xdd35a0 ??0GFxIMEManager@@QEAA@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxIMEManager_dd35a0.h"

// Prepares the window's movie, whose file has a fixed name at first.
GFxIMEManager::GFxIMEManager() :
    GFxState(StateType::kIMEManager),
    movie(new IMEMovie),
    unk20(3)
{
}
