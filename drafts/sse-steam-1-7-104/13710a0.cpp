// Near miss: 89.7% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13710a0 Function13710a0
// CI hash: 0x13710a0 ?Function13710a0@@YA_KPEBD_KPEAVBuffer13710a0@@@Z
// Adapted bodies: none.
#include "include/13710a0/FreeFunction_13710a0.h"

namespace
{
    constexpr char backslash = 0x5C;
}

// Copies the text to the buffer, turning each backslash, 'u' and four hexadecimal digits into the UTF-8 bytes of that code. An escape that
// names half of a surrogate pair is dropped. Returns the length read.
std::size_t Function13710a0(const char* a_text, std::size_t a_length, Buffer13710a0* a_out)
{
    const char* end = a_text + a_length;
    for (const char* p = a_text; p != end; ++p) {
        if (*p == backslash && static_cast<std::size_t>(end - p) >= 6 && p[1] == 'u') {
            std::uint16_t code = ParseHex13710a0(p + 2);
            if (code < 0x80) {
                char bytes[2] = { static_cast<char>(code), 0 };
                a_out->Append(bytes, 1);
            } else if (code < 0x800) {
                char bytes[3] = { static_cast<char>(0xC0 | (code >> 6)), static_cast<char>(0x80 | (code & 0x3F)), 0 };
                a_out->Append(bytes, 2);
            } else if (code < 0xD800 || code > 0xDFFF) {
                char bytes[4] = { static_cast<char>(0xE0 | (code >> 12)), static_cast<char>(0x80 | ((code >> 6) & 0x3F)),
                    static_cast<char>(0x80 | (code & 0x3F)), 0 };
                a_out->Append(bytes, 3);
            }
            p += 5;
        } else {
            a_out->Append(p, 1);
        }
    }
    return a_length;
}
