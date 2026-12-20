// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf8d4e0 (reconstruction/gamebryo/nimain/BSFrustumFOVController_f8d4e0.cpp). Stamped as a twin of matched 0xf8a130 (gamebryo/nianimation/NiVisController_f8a130): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// a_cloning, a_size: GUESS(low); the direct base class is unidentified, its constructor and CopyMembers are out of line
// Ownerf69540: GUESS(low) STANDIN
// CloneBasef8a130: GUESS(low) STANDIN
#pragma once
#include "NiVisController_f8a130.h"

class Ownerf69540 : public CloneBasef8a130
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    Ownerf69540() : CloneBasef8a130() {}
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;
};
static_assert(sizeof(Ownerf69540) == 0x50, "the allocation size CreateClone requests");
