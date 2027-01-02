// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; names and bodies of the public Fallout 4 and New Vegas sibling decompilations).
// Code origin: adapted from the sibling files named below; the layout follows the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations through gamebryo/nimain/NiObject.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_2_f2.cpp:196
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendpoint3interpolator.cpp:14
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niblendpoint3interpolator.cpp:38
// NiBlendPoint3Interpolator: EXE_RTTI
// StoreSingleValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BlendValues: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pointValue, validValue: GUESS(low); pointValue is m_kPoint3Value in the cited Fallout 4 sibling
// g_unsetPoint20cf2c0, a_time, a_interpTarget, a_value: GUESS(low)
// NiPoint3, g_pointOrigin331c458: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// NiInterpolator::Update3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "NiBlendInterpolator_f68a10.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"

extern const NiPoint3 g_unsetPoint20cf2c0;  // data at 0x20cf2c0, each component is -FLT_MAX

// Blends the points of its inputs by their weights.
class NiBlendPoint3Interpolator : public NiBlendInterpolator
{
public:
    bool Update3(float a_time, NiObjectNET* a_interpTarget, NiPoint3& a_value) override;  // 27, compared: 0xf73dc0

private:
    bool StoreSingleValue(float a_time, NiObjectNET* a_interpTarget, NiPoint3& a_value);
    bool BlendValues(float a_time, NiObjectNET* a_interpTarget, NiPoint3& a_value);

    NiPoint3 pointValue;  // 48
    bool     validValue;  // 54
};
static_assert(sizeof(NiBlendPoint3Interpolator) == 0x58, "NiBlendPoint3Interpolator size");
