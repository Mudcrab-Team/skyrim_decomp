// Source exposure: mixed (names and declarations from the sibling decompilation, momusdigital/f3_decomp and momusdigital/fnv_decomp, through the merged twin; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x2fbdf0 (reconstruction/gamebryo/nimain/NiQuaternion_2fbdf0.cpp); that twin is adapted from the sibling decompilation.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiAVObject_221bd0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view of NiAVObject, whose local transform starts with the rotation; the owner is a guess from the offset and the callers
// NiAVObject_221bd0::SetLocalRotation, NiAVObject_221bd0::unk00, NiAVObject_221bd0::localRotate, a_rotation: GUESS(low)
// NiQuaternion::ToRotation: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); adapted body, through reconstruction/gamebryo/nimain/NiQuaternion_2fbdf0.cpp
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:21760
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiQuaternion_2fbdf0.h"

class NiAVObject_221bd0
{
public:
    void SetLocalRotation(const f3m_008e2480::NiQuaternion& a_rotation);

    std::uint8_t              unk00[0x48];  // 00
    f3m_008e2480::NiMatrix3 localRotate;  // 48
};
static_assert(offsetof(NiAVObject_221bd0, localRotate) == 0x48, "local rotation offset");
