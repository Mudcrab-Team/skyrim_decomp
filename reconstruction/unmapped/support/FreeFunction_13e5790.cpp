// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x13e5790 Function13e5790
// CI hash: 0x13e5790 ?Function13e5790@@YAXPEBDPEAUBuffer13e5790@@@Z
// Adapted bodies: none.
#include "FreeFunction_13e5790.h"

// Appends a text; characters that are not plain become an escape character and two hexadecimal digits.
void Function13e5790(const char* a_text, Buffer13e5790* a_output)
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
