// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names and bodies of the public Fallout 4 and New Vegas sibling decompilations).
// Code origin: adapted from the sibling files named below; the layout follows the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through gamebryo/nimain/NiObject.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_1_f2.cpp:66
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_1_f2.cpp:185
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendboolinterpolator.cpp:19
// NiBlendBoolInterpolator: EXE_RTTI
// StoreSingleValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BlendValues: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// boolValue: GUESS(low); m_bBoolValue in the cited Fallout 4 sibling
// g_unsetBool1a55908, a_time, a_interpTarget, a_value: GUESS(low)
// NiInterpolator::Update6: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "NiBlendInterpolator_f68a10.h"

extern const std::uint8_t g_unsetBool1a55908;  // data at 0x1a55908, 2

// Blends the bool values of its inputs by their weights.
class NiBlendBoolInterpolator : public NiBlendInterpolator
{
public:
    bool Update6(float a_time, NiObjectNET* a_interpTarget, bool& a_value) override;  // 2A, compared: 0xf72c00

private:
    bool StoreSingleValue(float a_time, NiObjectNET* a_interpTarget, bool& a_value);
    bool BlendValues(float a_time, NiObjectNET* a_interpTarget, bool& a_value);

    std::uint8_t boolValue;  // 48; a bool, or the unset value
};
static_assert(sizeof(NiBlendBoolInterpolator) == 0x50, "NiBlendBoolInterpolator size");
