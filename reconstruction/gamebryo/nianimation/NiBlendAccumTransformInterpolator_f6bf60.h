// Source exposure: mixed (the pinned image listing and its RTTI; names and a body of the public Fallout 4 and New Vegas sibling decompilations; community and CrashLogger PDB names through the included headers).
// Code origin: the members follow the sibling sources named below; the layout and the constructor follow the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_8_f4.cpp:107
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendaccumtransforminterpolator.cpp:207
// NiBlendAccumTransformInterpolator: EXE_RTTI
// AccumArrayItem, ReallocateArrays: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ClearValues, m_fLastTime, m_kAccumTransform, m_kAccumulatedTransformValue, m_pkAccumArray, m_bReset, unk24, unk44, g_identityRotation20ced98: as in the merged NiBlendAccumTransformInterpolator_f6b230.h, labelled there
// ReplaceAccumArray, a_items, a_size: GUESS(low)
// NiBlendInterpolator, NiQuatTransform, NiMatrix3, MemoryManager: from the included headers, labelled there
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nianimation/NiBlendInterpolator_f5b9c0.h"
#include "gamebryo/nimain/NiMatrix3_ede280.h"
#include "gamebryo/nimain/NiQuatTransform.h"

extern const NiMatrix3 g_identityRotation20ced98;  // data at 0x20ced98

// A blend that adds up the movement of its inputs.
class NiBlendAccumTransformInterpolator : public NiBlendInterpolator
{
public:
    // What one interpolator has moved so far.
    class AccumArrayItem
    {
    public:
        // Starts with every part unset and without a turn.
        AccumArrayItem() :
            m_kAccumTransform(g_unsetTranslate20cf250, g_identityRotation331dde8, g_unsetScale1a53380),
            unk24(g_unsetTranslate20cf250, g_identityRotation331dde8)
        {
            ClearValues();
        }

        static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
        static void  operator delete[](void* a_items, std::size_t) { MemoryManager::Instance().Deallocate(a_items, false); }

        // Forgets the movement.
        void ClearValues()
        {
            m_fLastTime = -FLT_MAX;
            m_kAccumTransform.Invalidate();
            unk24.Invalidate();
            unk44 = g_identityRotation20ced98;
        }

        float           m_fLastTime;        // 00
        NiQuatTransform m_kAccumTransform;  // 04
        NiQuatTransform unk24;              // 24
        NiMatrix3       unk44;              // 44
    };
    static_assert(sizeof(AccumArrayItem) == 0x68, "AccumArrayItem size");

    bool ReallocateArrays() override;  // 3C, compared: 0xf6bf60

private:
    // Takes over new items in place of the old ones.
    void ReplaceAccumArray(AccumArrayItem* a_items)
    {
        delete[] m_pkAccumArray;
        m_pkAccumArray = a_items;
    }

    NiQuatTransform m_kAccumulatedTransformValue;  // 48
    AccumArrayItem* m_pkAccumArray;                // 68
    bool            m_bReset;                      // 70
};
static_assert(sizeof(NiBlendAccumTransformInterpolator) == 0x78, "NiBlendAccumTransformInterpolator size");
