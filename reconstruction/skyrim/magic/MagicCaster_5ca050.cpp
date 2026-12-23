// Source exposure: mixed (CrashLogger PDB names; community headers; the merged BSTArray.h with its own sources; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5ca050 MagicCaster_5ca050::~MagicCaster_5ca050
// CI hash: 0x5ca050 ??1MagicCaster_5ca050@@UEAA@XZ
// Adapted bodies: none
#include "MagicCaster_5ca050.h"

// Lets go of every sound that is still valid.
MagicCaster_5ca050::~MagicCaster_5ca050()
{
    for (std::int32_t i = 0; i <= kLast; ++i) {
        if (GetSound(i).IsValid()) {
            GetSound(i).Functioncc9dd0();
        }
    }
}
