// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows matched 0xf74ce0, with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf856a0 NiQuaternionInterpolator::Functionf856a0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiQuaternionInterpolator_f856a0.h"

#include "bscore/AutoMemContext.h"

NiQuaternionInterpolator* NiQuaternionInterpolator::Functionf856a0()
{
    AutoMemContext context(0x3F);
    return new NiQuaternionInterpolator;
}
