// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x13e5e30 Function13e5e30
// CI hash: 0x13e5e30 ?Function13e5e30@@YAXPEAUBuffer13e5790@@PEBD@Z
// Adapted bodies: Function13e5e30 follows Function13e5790 (unmapped/support/FreeFunction_13e5790.cpp), with the parameters exchanged.
#include "FreeFunction_13e5e30.h"

// Appends a text; characters that are not plain become an escape character and two hexadecimal digits.
void Function13e5e30(Buffer13e5790* a_output, const char* a_text)
{
    if (!a_text) {
        return;
    }
    for (; *a_text; ++a_text) {
        if (IsPlain13e5790(*a_text)) {
            Append13e5790(a_output, a_text, 1);
        } else {
            Append13e5790(a_output, Percent13e5790, 1);
            const char character = *a_text;
            Append13e5790(a_output, &g_hexDigits13e5790[static_cast<unsigned char>(character) >> 4], 1);
            Append13e5790(a_output, &g_hexDigits13e5790[character & 0xF], 1);
        }
    }
}
