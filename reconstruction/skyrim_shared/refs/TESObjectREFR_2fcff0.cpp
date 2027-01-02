// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; names in merged units of this repository).
// Code origin: drafted from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the header; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x2fcff0 TESObjectREFR::InitAnimation
// Adapted bodies: none; the function was drafted first and then checked against the cited sibling body, which has the same steps
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140430000_0_o2.cpp:546
#include "TESObjectREFR_2fcff0.h"

// Gets the animation of the loaded model going: loads the graphs the model names unless they are there already, and records
// the change for the save. Then sets up the biped, where there is one.
void TESObjectREFR::InitAnimation()
{
    if (IsDeleted()) {
        return;
    }

    NiAVObject* const object = TESObjectREFR::Get3D2();
    NiNode* const     model = object ? object->AsNode() : nullptr;
    if (model) {
        bool hasGraphs = HasAnimationGraphManager();
        if (!hasGraphs) {
            const ScopedCtx_147420              context(kMemoryContext3A);
            ScrapArray553620<ProjectPath553620> projects(2);
            if (PopulateGraphProjectsToLoad(model, projects)) {
                hasGraphs = CreateAnimationGraphManager(projects);
            }
        }
        if (hasGraphs) {
            Function553bc0();
        }

        // The cited sibling also asks for the graphs a second time, after either way of starting.
        if (StartPlainAnimation(model, hasGraphs) || hasGraphs) {
            ForceChange(kAnimation);
        }
    }

    if (GetBiped2() && !Function2ef4e0()) {
        Function2eeaa0();
    }
}
