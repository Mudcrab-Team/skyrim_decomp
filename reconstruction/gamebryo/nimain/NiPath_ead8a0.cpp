// Source exposure: mixed (the pinned image listing and its import table; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// Changed since the first merge: the import is _getcwd, as the import table names it, and both functions now show their arguments.
// SPDX-License-Identifier: CC0-1.0
// 0xead8a0 NiPath::GetCurrentWorkingDirectory
// CI hash: 0xead8a0 ?GetCurrentWorkingDirectory@NiPath@@SA_NPEADH@Z
// Adapted bodies: none
#include "NiPath_ead8a0.h"

// The C runtime function, as direct.h declares it.
extern "C" __declspec(dllimport) char* __cdecl _getcwd(char* a_buffer, int a_size);

// Returns true when the runtime gives the buffer back.
bool NiPath::GetCurrentWorkingDirectory(char* a_buffer, int a_size)
{
    return _getcwd(a_buffer, a_size) != nullptr;
}
