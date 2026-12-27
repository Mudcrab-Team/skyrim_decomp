// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries, through InlineVector1456a60.h).
// Code origin: original, from the pinned image listing; Add is the form of the header's other Add, taking a copy.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x141bd20 InlineVector1456a60::Add
// CI hash: 0x141bd20 ?Add@?$InlineVector1456a60@UItem1418f70@@$0BA@@@QEAAXAEBUItem1418f70@@@Z
// InlineVector1456a60, Item1418f70: from the included headers, labelled there
#include "InlineVector1456a60.h"
#include "../support/Item1273970.h"

// Appends a copy of an item with two texts to a list that keeps sixteen of them in place.
template void InlineVector1456a60<Item1418f70, 16>::Add(const Item1418f70&);
