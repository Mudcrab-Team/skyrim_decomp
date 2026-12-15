// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf8a130 (reconstruction/gamebryo/nianimation/NiVisController_f8a130.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSNiNode::CreateClone: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject, NiCloningProcess, MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// CloneBase1004f80, CloneBase1004f80::CopyMembers, unk10, Unk_25, Unk_26, Unk_27, Unk_28, Unk_29, Unk_2A, Unk_2B, Unk_2C, Unk_2D, Unk_2E, UpdateWorldBound: GUESS(low); the direct base class is unidentified, its constructor and CopyMembers are out of line
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBase1004f80 : public NiObject
{
public:
    CloneBase1004f80(bool a_arg);
    void CopyMembers(CloneBase1004f80* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x118];  // 10
};

class BSNiNode : public CloneBase1004f80
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSNiNode() : CloneBase1004f80(false) {}
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void UpdateWorldBound();  // 2F
};
static_assert(sizeof(BSNiNode) == 0x128, "the allocation size CreateClone requests");
