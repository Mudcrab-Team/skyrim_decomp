// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x972500 LoadExtraParts
// CI hash: 0x972500 ?LoadExtraParts@@YAXPEAUHeadPart972500@@AEBUPartVisitor972500@@@Z
// Adapted bodies: none
#include "FreeFunction_972500.h"

// Calls LoadPart96a860 for each head part of a range and then goes on to the parts that belong to it. Every call gets a
// copy of the visitor of its own.
static inline void LoadPartRange(const HeadPartRef972500* a_first, const HeadPartRef972500* a_last, const PartVisitor972500& a_visitor)
{
    for (; a_first != a_last; ++a_first) {
        HeadPart972500* part = a_first->get();
        LoadPart96a860(part);
        LoadExtraParts(part, PartVisitor972500(a_visitor));
    }
}

// Presumably loads the extra parts of a head part, with all parts below them.
void LoadExtraParts(HeadPart972500* a_part, const PartVisitor972500& a_visitor)
{
    if (a_part->extraPartCount != 0) {
        LoadPartRange(a_part->extraParts, a_part->extraParts + a_part->extraPartCount, a_visitor);
    }
}
