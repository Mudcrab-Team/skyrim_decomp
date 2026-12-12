// Source exposure: mixed (community names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the pinned image listing, the committed CrashLogger PDB names and labelled CommonLibSSE-NG declarations; Function14e9650: written for this reconstruction from the listing; names from the header; Push14e9e00 is shaped after the matched array push at 0x111af0. Stamped as a twin of matched 0x14e9e00 (bscore/BSTreeNode): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x1da3e0 Owner1da3e0::Function1da3e0
// CI hash: 0x1da3e0 ?Function1da3e0@Owner1da3e0@@QEAAIAEBQEAUArrayElem@@@Z
#include "Owner1da3e0.h"

// guess: same compiled code as matched 0x14e9e00 apart from relocated fields; its role here is not established.
unsigned Owner1da3e0::Function1da3e0(ArrayElem* const& value)
{
    unsigned index = Reserve(ElemArrayFunctor(this), capacity, sizeof(ArrayElem*));
    if (index != ~0u) {
        CopyRange(data + index, &value, 1u);
    }
    return index;
}
