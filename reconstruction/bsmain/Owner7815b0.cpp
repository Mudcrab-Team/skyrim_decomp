// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; sibling source; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TES::GetLandMaterialType, TES::ResumeMasterFileLoads, TES::CancelMasterFileLoads: SIBLING(fo4-private@1b765c70, author-permission)
// TESWorldSpace::GetWorldTerrainManager: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Code origin: adapted in part; original reconstruction, except the bodies named in the Adapted bodies line. Stamped as a twin of matched 0x1a1830 (bsmain/TES): source copied, names replaced by placeholders.
// Adapted bodies: TES::GetLandMaterialType, TES::ResumeMasterFileLoads and TES::CancelMasterFileLoads (fo4-private@1b765c70, author-permission).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/TESWorldSpace.h:63 (TESWorldSpace::GetWorldTerrainManager: name and declaration only)
// Sibling source: fo4-private@1b765c70 src/Shared/FileIO/TES.cpp:158 (TES::GetLandMaterialType)
// Sibling source: fo4-private@1b765c70 src/Shared/FileIO/TES.cpp:702 (TES::ResumeMasterFileLoads)
// Sibling source: fo4-private@1b765c70 src/Shared/FileIO/TES.cpp:695 (TES::CancelMasterFileLoads)
// 0x7815b0 Owner7815b0::Function7815b0
#include "Owner7815b0.h"
#include "../bscore/MemoryLevelManager.h"
#include "../bscore/MemoryManager.h"
#include "../skyrim_shared/world/GridCellArray_226c40.h"
#include "../bscore/BSSpinLock.h"
#include "../skyrim/controls/TESDataHandler.h"

// Takes or releases the havok update lock.
void Owner7815b0::Function7815b0(bool a_lock)
{
    if (a_lock) {
        g_havokUpdateLock_7815b0.Lock(0);
    } else {
        g_havokUpdateLock_7815b0.Unlock();
    }
}
