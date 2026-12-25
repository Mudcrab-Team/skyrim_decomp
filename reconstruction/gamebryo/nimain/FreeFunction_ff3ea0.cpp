// Source exposure: mixed (community headers; CrashLogger PDB names through the included shared headers; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x6b8be0 (reconstruction/gamebryo/nimain/FreeFunction_6b8be0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xff3ea0 TraverseScenegraphObjects<NameMapVisitorff3ea0>
// CI hash: 0xff3ea0 ??$TraverseScenegraphObjects@UNameMapVisitorff3ea0@@@@YA?AW4BSVisitControl@@PEAVNiAVObject@@AEAUNameMapVisitorff3ea0@@@Z
// Adapted bodies: the visitor, after ClearCollisionFlagVisitor of reconstruction/gamebryo/nimain/FreeFunction_6b8be0.h (same project).
#include "FreeFunction_ff3ea0.h"

// Instantiates the object walk with this visitor.
template BSVisitControl TraverseScenegraphObjects<NameMapVisitorff3ea0>(NiAVObject* object, NameMapVisitorff3ea0& visitor);
