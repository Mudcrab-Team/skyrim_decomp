// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x95f780 Function95f780
// CI hash: 0x95f780 ?Function95f780@@YAXPEAX@Z
// Adapted bodies: none.
#include "FreeFunction_95f780.h"

// The allocation context the sections are applied under, and the offsets of the sections in the host.
static constexpr std::uint32_t kSettingsContext95f780 = 0x46;

// Gives a section of the host by its offset.
static void* SectionAt95f780(std::uint32_t a_offset)
{
    return reinterpret_cast<std::uint8_t*>(g_mapMarkerHost) + a_offset;
}

// Applies six sections of the shared host.
void Function95f780(void* a_unused)
{
    AllocContextGuard guard(kSettingsContext95f780);
    g_mapMarkerTarget->Apply(SectionAt95f780(0x150), 3, 0);
    g_mapMarkerTarget->Apply(SectionAt95f780(0x88), 3, 0);
    g_mapMarkerTarget->Apply(SectionAt95f780(0xc8), 3, 0);
    g_mapMarkerTarget->Apply(SectionAt95f780(0x110), 3, 0);
    g_mapMarkerTarget->Apply(SectionAt95f780(0x128), 3, 0);
    g_mapMarkerTarget->Apply(SectionAt95f780(0xf0), 3, 0);
}
