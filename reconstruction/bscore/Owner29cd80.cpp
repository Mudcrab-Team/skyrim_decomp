// Source exposure: mixed (community names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing and labelled CommonLibSSE-NG declarations. Stamped as a twin of matched 0x14e9e00 (bscore/BSTreeNode): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x29cd80 Owner29cd80::Function29cd80
// CI hash: 0x29cd80 ?Function29cd80@Owner29cd80@@QEAAIAEBQEAUArrayElem@@@Z
#include "Owner29cd80.h"

// guess: same compiled code as matched 0x14e9e00 apart from relocated fields; its role here is not established.
unsigned Owner29cd80::Function29cd80(ArrayElem* const& value)
{
    unsigned index = Reserve(ElemArrayFunctor(this), capacity, sizeof(ArrayElem*));
    if (index != ~0u) {
        CopyRange(data + index, &value, 1u);
    }
    return index;
}
