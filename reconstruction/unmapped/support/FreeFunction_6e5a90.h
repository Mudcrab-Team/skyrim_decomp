// Source exposure: mixed (community-generated CrashLogger names; the pinned image listing).
// Code origin: original; call-only declarations of the callee and the global read from the listing.
// SPDX-License-Identifier: CC0-1.0
// Function6e5a90, g_tes32303b8: GUESS(low)
// TES, TES::ApplyReferenceMovement: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

// A call-only view; only the method this unit calls is declared.
class TES
{
public:
    void ApplyReferenceMovement();  // callee at 0x1a3cf0, not compared here
};

extern TES* g_tes32303b8;  // global pointer at 0x32303b8

void Function6e5a90();
