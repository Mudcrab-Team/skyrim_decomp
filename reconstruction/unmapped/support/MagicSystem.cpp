// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x1536b0 MagicSystem::GetCastingSourceName
// 0x153760 MagicSystem::GetWardStateName
// Adapted bodies: none
#include "MagicSystem.h"

// Returns the display name for a casting source index, or a fallback string if out of range.
const char* MagicSystem::GetCastingSourceName(std::int32_t source)
{
    if (source < 4) {
        return gCastingSourceNames[source];
    }
    return gUnknownMagicName;
}

// Returns the display name for a ward state index, or a fallback string if out of range.
const char* MagicSystem::GetWardStateName(std::int32_t state)
{
    if (state < 3) {
        return gWardStateNames[state];
    }
    return gUnknownMagicName;
}
