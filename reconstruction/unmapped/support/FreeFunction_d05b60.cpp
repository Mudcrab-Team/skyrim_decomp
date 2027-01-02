// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation through FreeFunction_d05680.h).
// Code origin: original reconstruction from the pinned image listing; the decoder comes from FreeFunction_d05680.h, labelled there.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xd05b60 GetLengthd05b60
// Adapted bodies: none.
#include "FreeFunction_d05b60.h"

// Counts decoded UTF-8 characters in a_text up to NUL, bounded by a_length bytes when a_length is not kZeroTerminatedd048a0.
std::int64_t GetLengthd05b60(const char* a_text, std::int64_t a_length)
{
    std::int64_t count = 0;
    const char*  cursor = a_text;
    if (a_length != kZeroTerminatedd048a0) {
        while (cursor - a_text < a_length) {
            if (DecodeNextCharacterd05680(&cursor) == 0) {
                break;
            }
            ++count;
        }
    } else {
        while (DecodeNextCharacterd05680(&cursor) != 0) {
            ++count;
        }
    }
    return count;
}
