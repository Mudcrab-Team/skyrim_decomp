// Source exposure: mixed (the executable's run-time type information; community declarations; the anonymous Fallout 4 sibling source named below; a sibling body named below, found by the origin check after drafting; the pinned image listing; through BSSimpleList.h, community declarations)
// Code origin: adapted from the cited sibling body; layout checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ef970 TESReactionForm::~TESReactionForm
// CI hash: 0x1ef970 ??1TESReactionForm@@UEAA@XZ
// Adapted bodies: TESReactionForm::~TESReactionForm, from the sibling body cited below
// Sibling source: fo4-private@1b765c70 src/Shared/FormComponents/TESReactionForm.cpp:21
#include "TESReactionForm_1ef970.h"

TESReactionForm::~TESReactionForm()
{
    FreeReactionList();
}
