// Source exposure: mixed (the pinned image listing; community headers; sibling sources; sibling symbol map; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESQuest::GetTopicArray from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:1247
// ptopics: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); other names are labelled in the headers
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3daea0 TESQuest::GetTopicArray
#include "TESQuest_3daea0.h"

// Finds the list that holds the topics of a dialogue type. The first types keep one list for each dialogue branch; there is none
// for a branch without topics.
BSTArray<TESTopic*>* TESQuest::GetTopicArray(DIALOGUE_TYPE aeType, BGSDialogueBranch* apBranch)
{
    BSTArray<TESTopic*>* ptopics = nullptr;
    if (aeType < kBranchedTotal) {
        GetAt(branchedDialogue[aeType].table, apBranch, ptopics);
    } else {
        ptopics = &topics[aeType - kBranchedTotal];
    }
    return ptopics;
}
