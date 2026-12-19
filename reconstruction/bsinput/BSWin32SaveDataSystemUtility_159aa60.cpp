// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x159aa60 BSWin32SaveDataSystemUtility::Function159aa60
// Adapted bodies: none
#include "BSWin32SaveDataSystemUtility_159aa60.h"

// Copies the save name into the buffer and makes sure it ends in ".ess" (the extension test ignores case).
void BSWin32SaveDataSystemUtility::Function159aa60(const char* a_name, char* a_buffer)
{
    strcpy_s(a_buffer, 0x104, a_name);
    const std::size_t len = std::strlen(a_buffer);
    if (len < 4 || _stricmp(a_buffer + len - 4, ".ess") != 0) {
        strcat_s(a_buffer, 0x104, ".ess");
    }
}
