// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysGrowFadeModifier::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0xfb1420 NiPSysGrowFadeModifier::CreateClone
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiPSysGrowFadeModifier_fb1420.h"

#include "bscore/AutoMemContext.h"

// Clones this object under its memory allocation context.
NiObject* NiPSysGrowFadeModifier::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(0x42);
    NiPSysGrowFadeModifier* clone = new NiPSysGrowFadeModifier();
    CopyMembers(clone, a_cloning);
    clone->m_fGrowTime = m_fGrowTime;
    clone->m_usGrowGeneration = m_usGrowGeneration;
    clone->m_fFadeTime = m_fFadeTime;
    clone->m_usFadeGeneration = m_usFadeGeneration;
    clone->m_fBaseScale = m_fBaseScale;
    return clone;
}
