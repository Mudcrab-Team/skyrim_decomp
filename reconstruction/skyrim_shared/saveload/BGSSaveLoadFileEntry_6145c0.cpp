// Source exposure: mixed (the pinned image listing; what the included header draws on, labelled there: skyrim_shared/saveload/BGSSaveLoadFileEntry_6149f0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6145c0 BGSSaveLoadFileEntry::Function6145c0
// CI hash: 0x6145c0 ?Function6145c0@BGSSaveLoadFileEntry@@QEAA_NXZ
// Labels: in the header of the same name.
// Adapted bodies: none.
#include "BGSSaveLoadFileEntry_6145c0.h"

// Saves the game in place of this entry and tells whether that worked. A save with one of the three special kinds of name
// gets a new file, after which the old name is handed on.
bool BGSSaveLoadFileEntry::Function6145c0()
{
    bool result = false;
    if (!BSWin32SaveDataSystemUtility::Function159ab60(fileName.chars) && !BSWin32SaveDataSystemUtility::Function159aba0(fileName.chars) &&
        !BSWin32SaveDataSystemUtility::Function159abe0(fileName.chars)) {
        if (g_saveLoadManager3223e60->Save_Impl(kSaveDevice, 0, fileName.chars)) {
            g_saveLoadManager3223e60->Function623a00(this);
            result = true;
        }
    } else if (g_saveLoadManager3223e60->Save_Impl(kSaveDevice, 0, nullptr)) {
        g_saveLoadManager3223e60->Function622780(const_cast<char*>(fileName.chars), unk60);  // the callee takes a plain pointer
        g_saveLoadManager3223e60->Function623a00(this);
        result = true;
    }
    return result;
}
