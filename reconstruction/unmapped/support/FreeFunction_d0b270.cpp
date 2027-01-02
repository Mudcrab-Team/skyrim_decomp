// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; bit-mask step and radix constants reused from FreeFunction_d0aff0.h, integer formatter from Ownerd0af60_d0af60.h.
// SPDX-License-Identifier: CC0-1.0
// 0xd0b270 Functiond0b270
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
#include "FreeFunction_d0b270.h"

// Formats a double-precision number into a string buffer using decimal precision or integer radix 2, 8, or 16.
char* Functiond0b270(double a_value, char* a_destStr, std::size_t a_destStrSize, std::int32_t a_radix)
{
    const char* fmt = g_fmtTable_d0b270[13];
    if (a_radix <= 0) {
        std::int32_t prec = (a_radix >= -14) ? -a_radix : 14;
        // BUG: radix 0 indexes before g_fmtTable_d0b270
        fmt = g_fmtTable_d0b270[prec - 1];
        a_radix = 10;
    }

    constexpr std::uint64_t kExpMask = 0x7FF0000000000000ULL;
    constexpr std::uint64_t kNegInfBits = 0xFFF0000000000000ULL;

    if ((DoubleToBits_d0b270(a_value) & kExpMask) == kExpMask) {
        if (IsNaN_d0b270(a_value)) {
            CopyString_d0b270(a_destStr, a_destStrSize, g_strNaN_d0b270);
            return a_destStr;
        }
        if (DoubleToBits_d0b270(a_value) == kExpMask) {
            CopyString_d0b270(a_destStr, a_destStrSize, g_strInf_d0b270);
            return a_destStr;
        }
        if (DoubleToBits_d0b270(a_value) == kNegInfBits) {
            CopyString_d0b270(a_destStr, a_destStrSize, g_strNegInf_d0b270);
            return a_destStr;
        }
        return a_destStr;
    }

    std::int32_t intVal = static_cast<std::int32_t>(a_value);
    if (a_radix == 10) {
        if (static_cast<double>(intVal) == a_value) {
            return Ownerd0af60::Functiond0af60(intVal, a_destStr, a_destStrSize);
        }
        FormatDouble_d0b270(a_destStr, a_destStrSize, fmt, a_value);
        char* p = a_destStr;
        while (*p != 0) {
            if (*p == ',' || *p == '.') {
                *p = '.';
                break;
            }
            ++p;
        }
        return a_destStr;
    }

    std::uint32_t uval = static_cast<std::uint32_t>(intVal);
    std::size_t maxLen = a_destStrSize - 1;
    a_destStr[maxLen] = 0;
    char* p = a_destStr + maxLen;

    switch (a_radix) {
    case kRadixHexadecimal_d0aff0:
        for (std::uint32_t i = 0; i < maxLen; ++i) {
            --p;
            std::uint8_t digit = static_cast<std::uint8_t>(uval & 0xFu);
            *p = static_cast<char>((digit > 9 ? ('a' - 10) : '0') + digit);
            uval >>= 4;
            if (uval == 0) {
                break;
            }
        }
        break;
    case kRadixOctal_d0aff0:
        for (std::uint32_t i = 0; i < maxLen; ++i) {
            --p;
            *p = static_cast<char>((uval & 7u) + '0');
            uval >>= 3;
            if (uval == 0) {
                break;
            }
        }
        break;
    case kRadixBinary_d0aff0: {
        std::uint32_t mask = 1;
        char* lastOne = nullptr;
        for (std::uint32_t i = 0; i < 32; ++i, mask = NextBit_d0aff0(mask)) {
            if (i >= maxLen) {
                break;
            }
            --p;
            std::uint32_t bit = uval & mask;
            lastOne = (bit == 0) ? lastOne : p;
            *p = static_cast<char>((bit != 0) + '0');
        }
        if (lastOne == nullptr) {
            p = a_destStr + (a_destStrSize - 2);
        } else {
            p = lastOne;
        }
        break;
    }
    default:
        p = Ownerd0af60::Functiond0af60(intVal, a_destStr, a_destStrSize);
        break;
    }

    return p;
}
