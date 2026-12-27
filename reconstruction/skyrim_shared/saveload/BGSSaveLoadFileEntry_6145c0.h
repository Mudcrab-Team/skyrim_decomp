// Source exposure: mixed (the pinned image listing; what the included header draws on, labelled there: skyrim_shared/saveload/BGSSaveLoadFileEntry_6149f0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kSaveDevice, result: GUESS(low); the first is the device number the save call is handed
// BGSSaveLoadFileEntry, BGSSaveLoadManager, BSWin32SaveDataSystemUtility, Function6145c0, Save_Impl, Function622780, Function623a00, Function159ab60, Function159aba0, Function159abe0, fileName, chars, unk60, g_saveLoadManager3223e60: from skyrim_shared/saveload/BGSSaveLoadFileEntry_6149f0.h, labelled there
#pragma once

#include "BGSSaveLoadFileEntry_6149f0.h"

// The device the save call writes to.
constexpr std::int32_t kSaveDevice = 2;
