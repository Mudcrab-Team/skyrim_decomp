// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x136da50 Function136da50
// CI hash: 0x136da50 ?Function136da50@@YAXPEAUContext13b9b80@@PEBURecord136da50@@@Z
// Adapted bodies: Function136da50 follows Function13b9b80 (unmapped/support/FreeFunction_13b9b80.cpp), with three texts.
#include "FreeFunction_136da50.h"

// Writes three texts of the record to the output of the context.
void Function136da50(Context13b9b80* a_context, const Record136da50* a_record)
{
    auto* output = &a_context->output13b9b80;
    Begin13b9b80(output);
    Print13b9b80(output, Name18eecdc, a_record->first.Get());
    Print13b9b80(output, Name18f48f0, a_record->second.Get());
    Print13b9b80(output, Name1af2cf8, a_record->third.Get());
    End13b9b80(output);
}
