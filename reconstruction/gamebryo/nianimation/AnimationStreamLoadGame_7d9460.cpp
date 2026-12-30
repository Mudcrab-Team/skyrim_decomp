// Source exposure: mixed (CrashLogger PDB names, sibling headers, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7d9460 AnimationStreamLoadGame::Func5_14072DB60
// Adapted bodies: none
#include "AnimationStreamLoadGame_7d9460.h"

bool AnimationStreamLoadGame::Func5_14072DB60(Target7d9460* a_out)
{
    std::uint32_t value;
    std::uint32_t first;
    std::uint32_t second;
    loadBuffer->LoadDataEndian(&value, 4, 4);
    loadBuffer->LoadDataEndian(&first, 4, 4);
    loadBuffer->LoadDataEndian(&second, 4, 4);
    *a_out = Target7d9460(first, second, value);
    return true;
}
