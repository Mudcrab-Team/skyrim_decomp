// Source exposure: mixed (binary-analysis of the pinned image listing, community declarations, CrashLogger PDB names, FO4 PDB hints, tesv-2013-map symbols, sibling sources; bscore/AutoMemContext.h and skyrim_shared/world/ImageSpaceModifierInstance.h, labelled there).
// Code origin: original; reconstructed from the pinned image listing.
// Adapted bodies: none in this unit; the shared headers it includes name theirs.
// PDB note: the 2013 map and the FO4 PDB name this ImageSpaceModifierInstanceForm::Trigger, a static member; the unit keeps the CrashLogger name.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESImageSpaceModifier, NiAVObject, a_strength, a_target: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESImageSpaceModifier::Apply: CRASHLOGGER_PDB(59818@2026.10.24)
// ImageSpaceModifierInstanceForm::Trigger: SYMBOLS(tesv-2013-map) SYMBOLS(fo4-pdb)
// a_imod, spInstance, context, instance: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// AddTail, ImageSpaceModifierInstance, NiPointer, g_TES, g_defaultIModDuration, modifiers: from skyrim_shared/world/ImageSpaceModifierInstance.h, labelled there
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "ImageSpaceModifierInstance.h"

// The modifier form that an active instance refers to.
class TESImageSpaceModifier
{
public:
    static ImageSpaceModifierInstanceForm* Apply(TESImageSpaceModifier* a_imod, float a_strength, NiAVObject* a_target);  // compared: 0x2a3940
};
