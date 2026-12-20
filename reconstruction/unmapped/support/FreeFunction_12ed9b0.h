// Source exposure: mixed (the pinned image listing: member offset and jump target; a CrashLogger PDB name).
// Code origin: original; a forwarding function reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12ed9b0, Owner12ed9b0, Owner12ed9b0::unk00, Owner12ed9b0::criticalSection: GUESS(low) STANDIN; only the member offset is known
// DeleteCriticalSection: CRASHLOGGER_PDB(59818@2026.10.24); the jump target is the import jump stub the community PDB names for it
#pragma once

#include <cstdint>

// Declared without dllimport: the target reaches the import through its jump stub.
extern "C" void __stdcall DeleteCriticalSection(void* a_criticalSection);

// Partial view of the owner: only the member at 0x08 is known.
struct Owner12ed9b0
{
    std::uint64_t unk00;  // 00
    std::uint8_t criticalSection[0x28];  // 08, guess: an OS critical section, by the call that receives it
};

void Function12ed9b0(Owner12ed9b0* a_owner);  // compared: 0x12ed9b0
