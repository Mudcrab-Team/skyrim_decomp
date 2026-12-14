// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xf68f90 (reconstruction/gamebryo/nianimation/NiFloatExtraDataController_f68f90.cpp) and the field layout follows the matched 0xfb1a90.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysGrowFadeModifier::CreateClone, NiPSysGrowFadeModifier::NiPSysGrowFadeModifier: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// m_fGrowTime, m_usGrowGeneration, m_fFadeTime, m_usFadeGeneration, m_fBaseScale: SYMBOLS(fo4-pdb)
// CloneBasefb1420, CopyMembers, unk10, unk44, a_dest, a_cloning, a_size: GUESS(low); the direct base class is unidentified, its constructor and CopyMembers are out of line
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"

class CloneBasefb1420 : public NiObject
{
public:
    CloneBasefb1420();
    void CopyMembers(CloneBasefb1420* a_dest, NiCloningProcess& a_cloning);

    std::uint8_t unk10[0x20];  // 10
};

class NiPSysGrowFadeModifier : public CloneBasefb1420
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiPSysGrowFadeModifier() :
        CloneBasefb1420(),
        m_fGrowTime(0.0f),
        m_usGrowGeneration(0),
        m_fFadeTime(0.0f),
        m_usFadeGeneration(0),
        m_fBaseScale(0.0f)
    {}
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    float         m_fGrowTime;         // 30
    std::uint16_t m_usGrowGeneration;  // 34
    float         m_fFadeTime;         // 38
    std::uint16_t m_usFadeGeneration;  // 3C
    float         m_fBaseScale;        // 40
    std::uint8_t  unk44[0x4];          // 44
};
static_assert(sizeof(NiPSysGrowFadeModifier) == 0x48, "the allocation size CreateClone requests");
static_assert(offsetof(NiPSysGrowFadeModifier, m_fGrowTime) == 0x30, "m_fGrowTime offset");
