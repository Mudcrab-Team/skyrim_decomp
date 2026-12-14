// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched BSFrustumFOVController_f8d610, with the constructor inline.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBoolInterpolator, NiKeyBasedInterpolator: EXE_RTTI
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Instance: SYMBOLS(fo4-pdb)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Functionf759b0, invalidPose: GUESS(low); builds an empty bool interpolator under the allocation context
// 0xf759b0 NiBoolInterpolator::Functionf759b0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiBoolInterpolator_f759b0.h"

#include "bscore/AutoMemContext.h"

NiBoolInterpolator* NiBoolInterpolator::Functionf759b0()
{
    AutoMemContext context(0x3F);
    return new NiBoolInterpolator(nullptr);
}
