// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names and bodies of the public Fallout 4 and New Vegas sibling decompilations).
// Code origin: GetUpdateTimeForItem is adapted from the Fallout 4 sibling named below; the layout follows the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through gamebryo/nimain/NiObject.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_9_f4.cpp:59 (NiBlendInterpolator, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_8_f4.cpp:54 (NiBlendInterpolator, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_8_f2_mnipoint3copy-nipoint3.cpp:149 (InterpArrayItem, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_7_f2.cpp:32 (NiBlendInterpolator, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c10000_2_o2.cpp:151 (InterpArrayItem, names only)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_5_f2.cpp:391
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendfloatinterpolator.cpp:69
// NiBlendInterpolator: EXE_RTTI
// NiInterpolator: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Update1, Update2, Update3, Update4, Update5, Update6, lastTime, a_time, a_interpTarget, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterpArrayItem, GetUpdateTimeForItem, ComputeNormalizedWeights: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// interpolator, normalizedWeight, updateTime, flags, arraySize, interpCount, interpArray, singleInterpolator, singleTime: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: NiBlendInterpolator::GetUpdateTimeForItem from momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// kManagerControlled, g_blendInvalidTime, a_item: GUESS(low)
// unk08, unk10, unk14, unk1B, unk1C, unk1E, unk30, unk38, unk40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiObject.h"

class NiObjectNET;
class NiPoint3;
class NiQuatTransform;
class NiQuaternion;
struct NiColorA;

extern const float g_blendInvalidTime;  // data at 0x1a52964; the time of an input that is not to be updated

// Partial view: the update functions, one for each kind of value, without the virtual functions after them.
class NiInterpolator : public NiObject
{
public:
    virtual bool Update1(float a_time, NiObjectNET* a_interpTarget, NiQuatTransform& a_value);  // 25
    virtual bool Update2(float a_time, NiObjectNET* a_interpTarget, NiColorA& a_value);         // 26
    virtual bool Update3(float a_time, NiObjectNET* a_interpTarget, NiPoint3& a_value);         // 27
    virtual bool Update4(float a_time, NiObjectNET* a_interpTarget, NiQuaternion& a_value);     // 28
    virtual bool Update5(float a_time, NiObjectNET* a_interpTarget, float& a_value);            // 29
    virtual bool Update6(float a_time, NiObjectNET* a_interpTarget, bool& a_value);             // 2A

    float         lastTime;  // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");

// The state that every blend shares: its inputs with their weights, or the one input when only one is active.
class NiBlendInterpolator : public NiInterpolator
{
public:
    enum : std::uint8_t
    {
        kManagerControlled = 1 << 0
    };

    // One input of the blend.
    struct InterpArrayItem
    {
        NiInterpolator* interpolator;      // 00
        float           unk08;             // 08
        float           normalizedWeight;  // 0C
        std::int8_t     unk10;             // 10
        float           unk14;             // 14
        float           updateTime;        // 18
    };
    static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

    void ComputeNormalizedWeights();  // callee at 0xf5c720

protected:
    // Picks the time for one input; false when the input is empty or is not to be updated.
    // NOTE: original tests the input here too, although the blends test it before they ask for its time.
    bool GetUpdateTimeForItem(float& a_time, const InterpArrayItem& a_item) const
    {
        NiInterpolator* interpolator = a_item.interpolator;
        if (interpolator && a_item.normalizedWeight != 0.0f) {
            if (flags & kManagerControlled) {
                a_time = a_item.updateTime;
            }
            if (a_time == g_blendInvalidTime) {
                return false;
            }
            return true;
        }
        return false;
    }

    std::uint8_t     flags;               // 18
    std::uint8_t     arraySize;           // 19
    std::uint8_t     interpCount;         // 1A
    std::uint8_t     unk1B;               // 1B
    std::uint16_t    unk1C;               // 1C
    std::uint16_t    unk1E;               // 1E
    InterpArrayItem* interpArray;         // 20
    NiInterpolator*  singleInterpolator;  // 28
    float            unk30;               // 30
    float            singleTime;          // 34
    std::uint64_t    unk38;               // 38
    std::uint64_t    unk40;               // 40
};
static_assert(sizeof(NiBlendInterpolator) == 0x48, "NiBlendInterpolator size");
