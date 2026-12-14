// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: SKELETON_TODO_CODE_ORIGIN (state the actual origin and any adaptation)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/saveload/BSSaveDataSystemUtility.h for
// BSSaveDataSystemUtility.
// BSWin32SaveDataSystemUtility, BSWin32SaveDataSystemUtility::Function159aa60, BSWin32SaveDataSystemUtility::CreateSaveDirectory, BSWin32SaveDataSystemUtility::PrepareFileSavePath, BSWin32SaveDataSystemUtility::Unk_05, BSWin32SaveDataSystemUtility::Unk_06, BSWin32SaveDataSystemUtility::Unk_07, BSWin32SaveDataSystemUtility::Unk_08, BSWin32SaveDataSystemUtility::Unk_09, BSWin32SaveDataSystemUtility::Unk_0C, BSWin32SaveDataSystemUtility::Unk_11: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/saveload/BSSaveDataSystemUtility.h"

// SKELETON_TODO_SIGNATURE: BSSaveDataSystemUtility: template, virtual or multiple inheritance needs
// local type preparation
class BSWin32SaveDataSystemUtility : public BSSaveDataSystemUtility
{
public:
    virtual bool CreateSaveDirectory(const char* a_pathName, bool a_ignoreINI) ;  // 01
    virtual errno_t PrepareFileSavePath(const char* a_fileName, char* a_dst, bool a_tmpSave, bool a_ignoreINI) ;  // 02
    virtual void Unk_05(void) ;  // 05
    virtual void Unk_06(void) ;  // 06
    virtual void Unk_07(void) ;  // 07
    virtual void Unk_08(void) ;  // 08
    virtual void Unk_09(void) ;  // 09
    virtual void Unk_0C(void) ;  // 0C
    virtual void Unk_11(void) ;  // 11
    void Function159aa60();  // compared: 0x159aa60; TODO signature: no community declaration, read it from the listing
};
static_assert(sizeof(BSWin32SaveDataSystemUtility) == 0x228, "BSWin32SaveDataSystemUtility size");
