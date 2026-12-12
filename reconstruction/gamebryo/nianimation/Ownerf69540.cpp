// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf8d4e0 (reconstruction/gamebryo/nimain/BSFrustumFOVController_f8d4e0.cpp). Stamped as a twin of matched 0xf8a130 (gamebryo/nianimation/NiVisController_f8a130): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xf69540 Ownerf69540::CreateClone
// CI hash: 0xf69540 ?CreateClone@Ownerf69540@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
#include "Ownerf69540.h"
#include "bscore/AutoMemContext.h"

// Clones this object under its memory allocation context.
NiObject* Ownerf69540::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(0x3F);
    Ownerf69540* clone = new Ownerf69540();
    CopyMembers(clone, a_cloning);
    return clone;
}
