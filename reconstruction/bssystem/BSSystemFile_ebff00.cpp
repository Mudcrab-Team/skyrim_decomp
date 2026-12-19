// Source exposure: mixed (community headers; community PDB declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSystemFile, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSystemFile::Invalidate: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionec0990: GUESS(low)
// 0xebff00 BSSystemFile::Invalidate
// Adapted bodies: none
#include "BSSystemFile_ebff00.h"

// Marks the file flags as invalid and clears the handle via Functionec0990.
void BSSystemFile::Invalidate()
{
    flags = 1;
    Functionec0990();
}
