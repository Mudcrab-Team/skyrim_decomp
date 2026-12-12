// Source exposure: mixed (the pinned image listing and its RTTI; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched pair 0x1004240 / 0x1004b20 (reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.cpp), with the constructor inline. Stamped as a twin of matched 0x157c9a0 (gamebryo/nianimation/BSNiAlphaPropertyTestRefController_157c9a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10032d0 Owner10032d0::Function10032d0
// CI hash: 0x10032d0 ?Function10032d0@Owner10032d0@@SAPEAVNiObject@@XZ
#include "Owner10032d0.h"
#include "bscore/AutoMemContext.h"

// guess: same compiled code as matched 0x157c9a0 apart from relocated fields; its role here is not established.
NiObject* Owner10032d0::Function10032d0()
{
    AutoMemContext context(0x3D);
    return new Owner10032d0;
}
