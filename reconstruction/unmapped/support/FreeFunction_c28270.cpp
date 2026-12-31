// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: clean-room reconstruction from the pinned SkyrimSE 1.7.104 binary.
// SPDX-License-Identifier: CC0-1.0
// 0xc28270 Functionc28270
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
#include "FreeFunction_c28270.h"

namespace
{
    // guess: converts an ASCII hexadecimal character to 0..15, or -1 if invalid.
    inline std::int32_t ParseHexDigit(char a_ch)
    {
        if (a_ch >= '0' && a_ch <= '9') {
            return a_ch - '0';
        }
        if (a_ch >= 'A' && a_ch <= 'F') {
            return a_ch - 'A' + 10;
        }
        if (a_ch >= 'a' && a_ch <= 'f') {
            return a_ch - 'a' + 10;
        }
        return -1;
    }

    // guess: advances until a dot separator or end of string.
    inline const char* FindDotOrEnd(const char* a_str)
    {
        while (a_str && *a_str != 0 && *a_str != '.') {
            ++a_str;
        }
        return a_str;
    }
}

// guess: validates an embedded Havok keycode string against an expiration timestamp or product hash.
std::int32_t Functionc28270(bool* a_outValid)
{
    *a_outValid = false;

    std::uint32_t key1 = 0xFFFFFFFFU;
    std::int32_t result = 0;
    std::uint32_t key0 = 0xFFFFFFFFU;

    const char* p = g_keycode_c28270 + 2;
    for (std::int32_t d = ParseHexDigit(*p++); d >= 0; d = ParseHexDigit(*p++)) {
        key0 = (key0 << 4) + static_cast<std::uint32_t>(d);
    }

    p += 2;
    for (std::int32_t d = ParseHexDigit(*p++); d >= 0; d = ParseHexDigit(*p++)) {
        key1 = (key1 << 4) + static_cast<std::uint32_t>(d);
    }

    const bool isEval = ((key0 >> 31) & 1U) != 0;

    const char* s = FindDotOrEnd(g_keycode_c28270);
    if (!s) {
        ReportKeyError_c28270(g_invalidKeyMsg_c28270);
        return 1;
    }
    s = FindDotOrEnd(s + 1);
    if (!s) {
        ReportKeyError_c28270(g_invalidKeyMsg_c28270);
        return 1;
    }

    const char* suffix = s + 1;
    if (isEval) {
        const std::int32_t expDate = static_cast<std::int32_t>((key0 ^ 0x0CCE65DAU) & 0x7FFFFFFFU);
        const std::int64_t now = GetCurrentTimestamp_c28270() >> 8;
        const std::int64_t remaining = static_cast<std::int64_t>(expDate) - now;
        if (static_cast<std::int64_t>(expDate) < now || remaining > 0x96C99) {
            ReportKeyError_c28270(g_expiredKeyMsg_c28270);
            return 2;
        }
        if (remaining < 0xD2F) {
            result = 3;
        }
    } else {
        std::int32_t hash = result;
        if (*suffix != 0) {
            do {
                ++suffix;
                hash = hash * 23 + static_cast<std::int32_t>(*suffix);
            } while (*suffix != 0);
        }
        hash = (hash ^ 0x0CCE65DA) & 0x7FFFFFFF;
        if (static_cast<std::int32_t>(key1) != hash) {
            ReportKeyError_c28270(g_invalidKeyMsg_c28270);
            return 1;
        }
    }

    *a_outValid = true;
    return result;
}
