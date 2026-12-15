// Source exposure: mixed (pinned image listing and public names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSNumericIDIndex, BGSNumericIDIndex::GetNumericID: CRASHLOGGER_PDB(59818@2026.10.24)
// g_numericIDGlobal, Function614dc0, firstBytes: GUESS(low)
#pragma once

#include <cstdint>

class BGSNumericIDIndex
{
public:
    std::uint32_t GetNumericID() const;  // compared: 0x632cc0

    std::uint8_t firstBytes[3];  // 00
};
