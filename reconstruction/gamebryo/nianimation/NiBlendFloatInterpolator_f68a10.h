// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names and bodies of the public Fallout 4 and New Vegas sibling decompilations).
// Code origin: adapted from the sibling files named below; the layout follows the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through gamebryo/nimain/NiObject.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_5_f2.cpp:443
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendfloatinterpolator.cpp:21
// NiBlendFloatInterpolator: EXE_RTTI
// StoreSingleValue: GUESS(low); the name in the other blend interpolators of the cited New Vegas sibling
// BlendValues: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// floatValue: GUESS(low); m_fFloatValue in the cited Fallout 4 sibling
// g_unsetFloat1a5590c, a_time, a_interpTarget, a_value: GUESS(low)
// NiInterpolator::Update5: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "NiBlendInterpolator_f68a10.h"

extern const float g_unsetFloat1a5590c;  // data at 0x1a5590c, -FLT_MAX

// Blends the float values of its inputs by their weights.
class NiBlendFloatInterpolator : public NiBlendInterpolator
{
public:
    bool Update5(float a_time, NiObjectNET* a_interpTarget, float& a_value) override;  // 29, compared: 0xf68a10

private:
    bool StoreSingleValue(float a_time, NiObjectNET* a_interpTarget, float& a_value);
    bool BlendValues(float a_time, NiObjectNET* a_interpTarget, float& a_value);

    float floatValue;  // 48
};
static_assert(sizeof(NiBlendFloatInterpolator) == 0x50, "NiBlendFloatInterpolator size");
