// Source exposure: mixed (the pinned image listing and its import table; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPath, GetCurrentWorkingDirectory: CRASHLOGGER_PDB(59818@2026.10.24)
// a_buffer, a_size: GUESS(low)
#pragma once

class NiPath
{
public:
    // Writes the current directory into the buffer; returns whether that worked.
    static bool GetCurrentWorkingDirectory(char* a_buffer, int a_size);  // compared: 0xead8a0
};
