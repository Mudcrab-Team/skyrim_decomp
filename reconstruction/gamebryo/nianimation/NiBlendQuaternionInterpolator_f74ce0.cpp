// Source exposure: mixed (the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the factory form follows matched 0xf68f90 and 0xf69680, with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xf74ce0 NiBlendQuaternionInterpolator::Functionf74ce0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiBlendQuaternionInterpolator_f74ce0.h"

#include "bscore/AutoMemContext.h"

NiBlendQuaternionInterpolator* NiBlendQuaternionInterpolator::Functionf74ce0()
{
    AutoMemContext context(0x3F);
    return new NiBlendQuaternionInterpolator;
}
