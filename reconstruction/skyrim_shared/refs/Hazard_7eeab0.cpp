// Source exposure: mixed (sibling sources; CrashLogger PDB names; community declarations; the executable's run-time type information; skyrim/ai/Actor.h, skyrim/ai/BSPointerHandleManagerInterface.h, skyrim_shared/forms/BGSHazard_261fb0.h and skyrim/magic/HazardStrength_7ecf20.h, labelled there; the pinned image listing).
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; the classes and their members follow the pinned image listing and the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7eeab0 Hazard::Function7eeab0
// CI hash: 0x7eeab0 ?Function7eeab0@Hazard@@QEAAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_c_o2.cpp:322
// Adapted bodies: Hazard::Function7eeab0, HazardTargets7eeab0::HazardTargets7eeab0, from src/f4staging/f4blk_140fb0000_c_o2.cpp (0x140fbc540) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: in the header of this unit.
#include "Hazard_7eeab0.h"

// guess: puts the effect of the hazard on the actors it reaches; when it is for the player only, it asks about nobody else.
void Hazard::Function7eeab0()
{
    HazardTargets7eeab0 targets(this);
    const auto* const data = static_cast<const BGSHazardData*>(hazard->Function261fb0());
    if ((data->flags & BGSHazardData::kPCOnly) == 0) {
        g_processLists219e570->Function7ef290(targets);
    }
    targets.Function7ef530(g_playerHandle3230774);
}
