// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraTextDisplayData: from ExtraTextDisplayData_1898d0.h, labelled there
// BGSSaveGameBuffer: from saveload/BGSSaveGameBuffer.h, labelled there
// BGSSaveGameBuffer_189aa0, SaveString, ExtraTextDisplayData_189aa0, SaveGame, a_buffer, a_text, a_flags: GUESS(low)
#pragma once

#include <cstdint>

#include "ExtraTextDisplayData_1898d0.h"
#include "skyrim_shared/saveload/BGSSaveGameBuffer.h"

// The merged save buffer lacks the member that writes a text.
class BGSSaveGameBuffer_189aa0 : public BGSSaveGameBuffer
{
public:
    void SaveString(const char* a_text, std::uint32_t a_flags);  // callee at 0x639b90, declared only
};

// The merged ExtraTextDisplayData does not declare this function.
class ExtraTextDisplayData_189aa0 : public ExtraTextDisplayData
{
public:
    void SaveGame(BGSSaveGameBuffer_189aa0* a_buffer);  // compared: 0x189aa0
};
