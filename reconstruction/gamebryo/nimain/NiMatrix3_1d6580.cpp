// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1d6580 NiMatrix3::operator*
// CI hash: 0x1d6580 ??DNiMatrix3@@QEBA?AU0@AEBU0@@Z
// Adapted bodies: none known. The origin check reports NiMatrix3::operator* as similar to CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiMatrix3.cpp:144 (MIT), which powerof3/CommonLibSSE@654e55f carries too (GPL-3.0); those files were not opened while drafting and nothing was adapted from them. The same product is also written inline in gamebryo/nimain/NiNode_ee1330.h
#include "NiMatrix3_1d6580.h"

// Matrix product, worked out one column of the result at a time.
NiMatrix3 NiMatrix3::operator*(const NiMatrix3& a_rhs) const
{
    NiMatrix3 result;
    result.entry[0][0] =
        entry[0][0] * a_rhs.entry[0][0] + entry[0][1] * a_rhs.entry[1][0] + entry[0][2] * a_rhs.entry[2][0];
    result.entry[1][0] =
        entry[1][0] * a_rhs.entry[0][0] + entry[1][1] * a_rhs.entry[1][0] + entry[1][2] * a_rhs.entry[2][0];
    result.entry[2][0] =
        entry[2][0] * a_rhs.entry[0][0] + entry[2][1] * a_rhs.entry[1][0] + entry[2][2] * a_rhs.entry[2][0];
    result.entry[0][1] =
        entry[0][0] * a_rhs.entry[0][1] + entry[0][1] * a_rhs.entry[1][1] + entry[0][2] * a_rhs.entry[2][1];
    result.entry[1][1] =
        entry[1][0] * a_rhs.entry[0][1] + entry[1][1] * a_rhs.entry[1][1] + entry[1][2] * a_rhs.entry[2][1];
    result.entry[2][1] =
        entry[2][0] * a_rhs.entry[0][1] + entry[2][1] * a_rhs.entry[1][1] + entry[2][2] * a_rhs.entry[2][1];
    result.entry[0][2] =
        entry[0][0] * a_rhs.entry[0][2] + entry[0][1] * a_rhs.entry[1][2] + entry[0][2] * a_rhs.entry[2][2];
    result.entry[1][2] =
        entry[1][0] * a_rhs.entry[0][2] + entry[1][1] * a_rhs.entry[1][2] + entry[1][2] * a_rhs.entry[2][2];
    result.entry[2][2] =
        entry[2][0] * a_rhs.entry[0][2] + entry[2][1] * a_rhs.entry[1][2] + entry[2][2] * a_rhs.entry[2][2];
    return result;
}
