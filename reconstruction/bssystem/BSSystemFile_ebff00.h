// Source exposure: mixed (community headers; community PDB declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSystemFile, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSystemFile::Invalidate: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionec0990: GUESS(low)
#pragma once

#include <cstdint>

class BSSystemFile
{
public:
    void Invalidate();
    void Functionec0990();

    // 00
    std::uint32_t flags;
};
