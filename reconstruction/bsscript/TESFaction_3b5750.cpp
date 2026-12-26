// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol-file names through the shared headers; sibling source).
// Code origin: original reconstruction from the pinned image listing; the list node follows the merged unit unmapped/support/Obj3b66a0.h; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b5750 TESFaction::ClearRankData
// CI hash: 0x3b5750 ?ClearRankData@TESFaction@@QEAAXXZ
// Adapted bodies: the inline destructor of the list node in the header, from unmapped/support/Obj3b66a0.h; the compared body is original; RemoveHead in the header is shaped like BSSimpleList<T>::RemoveHead in the sibling file cited below (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl
#include "TESFaction_3b5750.h"

// Deletes every rank of the faction together with its list node.
void TESFaction::ClearRankData()
{
    while (!rankData.IsEmpty()) {
        delete rankData.item;
        rankData.RemoveHead();
    }
}
