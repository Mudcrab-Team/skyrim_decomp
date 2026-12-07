// Source exposure: mixed (the pinned image listing; names and declarations come from the labelled header).
// Code origin: adapted in part; TestBit is adapted from the sibling cited in the header, the rest is original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// 0x197a30 Function197a30
// CI hash: 0x197a30 ?Function197a30@@YAXPEAXPEAVRef197a30@@PEAVNiAVObject@@@Z
// Adapted bodies: TestBit (momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
#include "FreeFunction_197a30.h"

void Function197a30(void* a_ctx, Ref197a30* a_ref, NiAVObject* a_obj)
{
    if (!a_obj) {
        return;
    }
    Obj197a30* found = Functioneeae90(a_obj, &g_extraDataName);
    if (found && a_ref && TestBit(found->unk18, 4) && !TestBit(a_ref->unk10, 7)) {
        Function197aa0(a_ctx, a_obj);
    }
}
