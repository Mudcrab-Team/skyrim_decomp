// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched BSFrustumFOVController_f8d610, with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineFloatInterpolator, NiBSplineInterpolator: EXE_RTTI
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Instance: SYMBOLS(fo4-pdb)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Functionf7a8f0: GUESS(low); builds an empty float spline interpolator under the allocation context
// 0xf7a8f0 NiBSplineFloatInterpolator::Functionf7a8f0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiBSplineFloatInterpolator_f7a8f0.h"

#include "bscore/AutoMemContext.h"

NiBSplineFloatInterpolator* NiBSplineFloatInterpolator::Functionf7a8f0()
{
    AutoMemContext context(0x3F);
    return new NiBSplineFloatInterpolator(0.0f);
}
