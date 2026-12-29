// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the table layout is that of BSTScatterTable as CommonLibSSE-NG declares it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3ea820 Function3ea820
// Adapted bodies: none
#include "FreeFunction_3ea820.h"

#include <cfloat>
#include <cstring>

// Reads the event times of every clip in the table, apart from paired and bash clips.
std::uint32_t Function3ea820(ClipTable_3ea820* a_table, void* a_context)
{
    for (const ClipEntry_3ea820& entry : *a_table) {
        const Owner53ff20* clip = entry.clip;
        if (!clip) {
            continue;
        }
        float hitTime = 0.0f;
        float soundTime = 0.0f;
        if (!clip->Function53ff20(reinterpret_cast<const std::uint64_t&>(Owner1544f0::Function1544f0()->unk000[0x69]), hitTime)) {
            continue;
        }
        char name[1000];
        strcpy_s(name, entry.name);
        _strlwr_s(name);
        // literal: OBSERVED; compared inline
        if (strncmp(name, "paired", 6) != 0 &&
            // literal: OBSERVED; compared inline
            !std::strstr(name, "bash")) {
            clip->Function53ff20(reinterpret_cast<const std::uint64_t&>(Owner1544f0::Function1544f0()->unk378[0x2C]), soundTime);
            float firstLimit = FLT_MAX;
            float secondLimit = FLT_MAX;
            clip->Function53ff20(reinterpret_cast<const std::uint64_t&>(Owner1544f0::Function1544f0()->unk378[0x2D]), firstLimit);
            clip->Function53ff20(reinterpret_cast<const std::uint64_t&>(Owner1544f0::Function1544f0()->unk378[0x2E]), secondLimit);
            float thirdTime = 0.0f;
            if (clip->Function53ff20(reinterpret_cast<const std::uint64_t&>(Owner1544f0::Function1544f0()->unk378[0x2F]), thirdTime)) {
                clip->Function53ff20(reinterpret_cast<const std::uint64_t&>(Owner1544f0::Function1544f0()->unk378[0x30]), soundTime);
            }
        }
    }
    return 1;
}
