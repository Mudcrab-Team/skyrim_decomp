// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol-file names through the shared headers; sibling source).
// Code origin: original reconstruction from the pinned image listing; the list node follows the merged unit unmapped/support/Unit1f0920.h; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1efca0 TESReactionForm::ClearDataComponent
// CI hash: 0x1efca0 ?ClearDataComponent@TESReactionForm@@UEAAXXZ
// Adapted bodies: the inline destructor of the list node in the header, from unmapped/support/Unit1f0920.h; the compared body is original; RemoveHead in the header is shaped like BSSimpleList<T>::RemoveHead in the sibling file cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl
#include "TESReactionForm_1efca0.h"

#include "bscore/AutoMemContext.h"

// Deletes every reaction of the form together with its list node.
void TESReactionForm::ClearDataComponent()
{
    AutoMemContext context(0x65);
    while (reactions.item) {
        delete reactions.item;
        reactions.RemoveHead();
    }
}
