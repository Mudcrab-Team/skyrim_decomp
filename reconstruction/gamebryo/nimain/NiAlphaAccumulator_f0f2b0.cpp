// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf0f2b0 NiAlphaAccumulator::Functionf0f2b0
// Adapted bodies: none
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
#include "NiAlphaAccumulator_f0f2b0.h"

#include "bscore/AutoMemContext.h"

// Construct a new alpha accumulator under the accumulator allocation context.
NiAlphaAccumulator* NiAlphaAccumulator::Functionf0f2b0()
{
    AutoMemContext context(0x3d);
    return new NiAlphaAccumulator();
}
