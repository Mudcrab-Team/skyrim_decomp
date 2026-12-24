// Source exposure: mixed (type names in the pinned image, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1384130 WideTextPair1384130::WideTextPair1384130
// CI hash: 0x1384130 ??0WideTextPair1384130@@QEAA@XZ
// 0x1384620 WideText1384130::operator==
// CI hash: 0x1384620 ??8WideText1384130@@QEBA_NAEBV0@@Z
// Adapted bodies: none.
#include "WideTextPair1384130.h"

#include <algorithm>

// Starts with two empty texts. The last word is left as it is.
WideTextPair1384130::WideTextPair1384130() :
    unk440(0),
    unk442(0)
{
}

// Texts are equal when they have the same length and the same characters; the terminators are compared too.
bool WideText1384130::operator==(const WideText1384130& a_other) const
{
    return length == a_other.length && CompareWide1384130(data(), a_other.data(), std::min(length + 1, a_other.length + 1)) == 0;
}
