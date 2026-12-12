// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf8d4e0 (reconstruction/gamebryo/nimain/BSFrustumFOVController_f8d4e0.cpp). Stamped as a twin of matched 0xfaf3e0 (gamebryo/niparticle/NiPSysEmitterSpeedCtlr_faf3e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfb5500 Ownerfb5500::CreateClone
// CI hash: 0xfb5500 ?CreateClone@Ownerfb5500@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
#include "Ownerfb5500.h"
#include "bscore/AutoMemContext.h"

// Clones this object under its memory allocation context.
NiObject* Ownerfb5500::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(0x42);
    Ownerfb5500* clone = new Ownerfb5500;
    CopyMembers(clone, a_cloning);
    return clone;
}
