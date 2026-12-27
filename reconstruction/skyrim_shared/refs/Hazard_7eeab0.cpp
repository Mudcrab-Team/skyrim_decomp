// Source exposure: mixed (one body and a member name from momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names; community declarations; the type information of the image; skyrim/ai/Actor.h, labelled there; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; the classes and their members follow the pinned image listing and the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7eeab0 Hazard::Function7eeab0
// CI hash: 0x7eeab0 ?Function7eeab0@Hazard@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_c_o2.cpp:322
// Adapted bodies: Hazard::Function7eeab0, HazardTargets7eeab0::HazardTargets7eeab0, from src/f4staging/f4blk_140fb0000_c_o2.cpp (0x140fbc540) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Hazard_7eeab0.h.
#include "Hazard_7eeab0.h"

// Puts the effect of the hazard on everyone it reaches: the actors in high process, unless it is for the player only, and the player.
void Hazard::Function7eeab0()
{
    HazardTargets7eeab0 targets(this);
    if ((hazard->Function261fb0()->flags & BGSHazardData::kPCOnly) == 0) {
        g_processLists219e570->Function7ef290(targets);
    }
    targets.Function7ef530(g_playerHandle3230774);
}
