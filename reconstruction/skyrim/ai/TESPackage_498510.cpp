// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; sibling symbol file names labelled below; community declarations).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged unit skyrim/ai/TESPackage_4985a0; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x498510 TESPackage::SetDialogueTopic
// CI hash: 0x498510 ?SetDialogueTopic@TESPackage@@QEAAXPEAVTESTopic@@@Z
// Adapted bodies: the compared body, from its twin 0x4985a0 (skyrim/ai/TESPackage_4985a0)
#include "TESPackage_498510.h"

// For dialogue packages, sets the topic of the package data, creating the data when absent.
void TESPackage::SetDialogueTopic(TESTopic* a_topic)
{
    if (packData.type == kPackageDialogue || packData.type == kPackageInGameDialogue) {
        TESDialoguePackageData* dialogueData = static_cast<TESDialoguePackageData*>(data);
        if (!dialogueData) {
            dialogueData = new TESDialoguePackageData();
            data = dialogueData;
        }
        dialogueData->ptopic = a_topic;
    }
}
