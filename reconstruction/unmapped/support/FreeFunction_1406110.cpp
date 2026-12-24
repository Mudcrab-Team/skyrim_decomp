// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1406110 Function1406110
// CI hash: 0x1406110 ?Function1406110@@YAXPEBDPEAUBuffer1406110@@@Z
// Adapted bodies: Function1406110 follows Function13e5790 (unmapped/support/FreeFunction_13e5790.cpp), with another buffer type.
#include "FreeFunction_1406110.h"

// Appends a text; characters that are not plain become an escape character and two hexadecimal digits.
void Function1406110(const char* a_text, Buffer1406110* a_output)
{
    if (!a_text) {
        return;
    }
    for (; *a_text; ++a_text) {
        if (IsPlain13e5790(*a_text)) {
            Append1406110(a_output, a_text, 1);
        } else {
            Append1406110(a_output, Percent13e5790, 1);
            const char character = *a_text;
            Append1406110(a_output, &g_hexDigits13e5790[static_cast<unsigned char>(character) >> 4], 1);
            Append1406110(a_output, &g_hexDigits13e5790[character & 0xF], 1);
        }
    }
}
