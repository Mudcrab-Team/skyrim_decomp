// Source exposure: mixed (the pinned image listing; declarations of unmapped/support/WarningLog12586a0.h, unmapped/buffers/CheckedCopy1296c70.h, unmapped/buffers/InlineText130c6e0.h and unmapped/buffers/InlineTextShared.h, labelled there; CrashLogger PDB function boundaries through unmapped/wrappers/GuardedLogEmitters1.h).
// Code origin: the assignments are written from the pinned image listing; the append steps are adapted from unmapped/buffers/InlineText1270cc0.cpp and unmapped/buffers/FixedText1258a30.h of this project (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1293ef0 InlineText130c6e0<39, Text13fc410>::operator=
// CI hash: 0x1293ef0 ??4?$InlineText130c6e0@$0CH@UText13fc410@@@@QEAAAEAV0@AEBV0@@Z
// 0x12940b0 InlineText130c6e0<63, Text1270cc0>::operator=
// CI hash: 0x12940b0 ??4?$InlineText130c6e0@$0DP@UText1270cc0@@@@QEAAAEAV0@AEBV0@@Z
// Adapted bodies: InlineText130c6e0::Append and AppendText1293ef0, from InlineText1270cc0::Append and InlineText1270cc0::AppendText (unmapped/buffers/InlineText1270cc0.cpp, this project, CC0-1.0); AppendInPlace1293ef0, from FixedText1258a30::AppendText (unmapped/buffers/FixedText1258a30.h, this project, CC0-1.0).
#include "InlineText130c6e0_1293ef0.h"

// Replaces the text with that of a_other.
template <>
InlineText130c6e0<0x27, Text13fc410>& InlineText130c6e0<0x27, Text13fc410>::operator=(const InlineText130c6e0& a_other)
{
    // NOTE: original quirk: a text that is assigned to itself ends up empty.
    Clear();
    const std::size_t count = a_other.length;
    Append(a_other.Data(), count);
    return *this;
}

// Replaces the text with that of a_other.
template <>
InlineText130c6e0<0x3f, Text1270cc0>& InlineText130c6e0<0x3f, Text1270cc0>::operator=(const InlineText130c6e0& a_other)
{
    // NOTE: original quirk: a text that is assigned to itself ends up empty.
    Clear();
    const std::size_t count = a_other.length;
    Append(a_other.Data(), count);
    return *this;
}
