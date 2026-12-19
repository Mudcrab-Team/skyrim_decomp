// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// MagicSystem: GUESS(low)
// MagicSystem::GetCastingSourceName, MagicSystem::GetWardStateName: CRASHLOGGER_PDB(59818@2026.10.24)
// gCastingSourceNames, gWardStateNames, gUnknownMagicName: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern const char* const gCastingSourceNames[4];
extern const char* const gWardStateNames[3];
extern const char        gUnknownMagicName[];

class MagicSystem {
public:
    // Returns the display name for a casting source index, or a fallback string if out of range.
    static const char* GetCastingSourceName(std::int32_t source);  // compared: 0x1536b0

    // Returns the display name for a ward state index, or a fallback string if out of range.
    static const char* GetWardStateName(std::int32_t state);  // compared: 0x153760
};
