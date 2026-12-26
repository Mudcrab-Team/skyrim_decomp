// Source exposure: mixed (sibling source f4_decomp, cited for a resemblance only; names from the community PDB table; the pinned image listing).
// Code origin: original; written from the listing and the community PDB names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-14.00.50727-o1-gs.json
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b00000_1_f5.cpp:699 resembles StringVPrintfWorkerA (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x1884 StringVPrintfWorkerA
// 0x18f8 StringLengthWorkerWide
// 0x1930 StringLengthWorkerNarrow
// 0x1968 StringLengthWide
// 0x228c StringLengthNarrow
// 0x22e0 StringCbPrintfA
#include "FreeFunction_1884.h"

// The three worker functions are inline for the checked functions below, and extern so that they also exist on their own.

// Formats into a buffer of a_size characters and always ends the text. A text that does not fit is cut off.
extern inline long StringVPrintfWorkerA(char* a_dest, std::size_t a_size, std::size_t* a_length, const char* a_format,
    va_list a_arguments)
{
    long result = 0;
    const std::size_t max = a_size - 1;
    std::size_t length = max;
    const int written = g_formatText(a_dest, max, a_format, a_arguments);
    if (written < 0 || static_cast<std::size_t>(written) > max) {
        a_dest[max] = 0;
        result = kInsufficientBuffer;
    } else if (static_cast<std::size_t>(written) == max) {
        a_dest[max] = 0;
    } else {
        length = written;
    }
    if (a_length) {
        *a_length = length;
    }
    return result;
}

// Counts the characters before the end of the text; fails when there is no end within a_max characters.
extern inline long StringLengthWorkerWide(const wchar_t* a_text, std::size_t a_max, std::size_t* a_length)
{
    long result = 0;
    const std::size_t max = a_max;
    while (a_max != 0 && *a_text != 0) {
        ++a_text;
        --a_max;
    }
    if (a_max == 0) {
        result = kInvalidParameter;
    }
    if (a_length) {
        if (result >= 0) {
            *a_length = max - a_max;
        } else {
            *a_length = 0;
        }
    }
    return result;
}

// The same for a narrow text.
extern inline long StringLengthWorkerNarrow(const char* a_text, std::size_t a_max, std::size_t* a_length)
{
    long result = 0;
    const std::size_t max = a_max;
    while (a_max != 0 && *a_text != 0) {
        ++a_text;
        --a_max;
    }
    if (a_max == 0) {
        result = kInvalidParameter;
    }
    if (a_length) {
        if (result >= 0) {
            *a_length = max - a_max;
        } else {
            *a_length = 0;
        }
    }
    return result;
}

// The checked form: refuses a missing text and a limit above kMaxStringLength.
long StringLengthWide(const wchar_t* a_text, std::size_t a_max, std::size_t* a_length)
{
    long result;
    if (a_text == NULL || a_max > kMaxStringLength) {
        result = kInvalidParameter;
    } else {
        result = StringLengthWorkerWide(a_text, a_max, a_length);
    }
    if (result < 0 && a_length) {
        *a_length = 0;
    }
    return result;
}

// Checks the size of a buffer against a_limit and, if the caller wants it, measures the text in it.
long StringLengthNarrow(const char* a_text, std::size_t a_size, std::size_t* a_length, std::size_t a_limit)
{
    long result = 0;
    if (a_size == 0 || a_size > a_limit) {
        result = kInvalidParameter;
    }
    if (a_length) {
        if (result >= 0) {
            result = StringLengthWorkerNarrow(a_text, a_size, a_length);
        } else {
            *a_length = 0;
        }
    }
    return result;
}

// Refuses an empty buffer and one above a_limit.
static inline long CheckBufferSize(std::size_t a_size, std::size_t a_limit)
{
    long result = 0;
    if (a_size == 0 || a_size > a_limit) {
        result = kInvalidParameter;
    }
    return result;
}

// Formats a text into a buffer of a_size bytes.
long StringCbPrintfA(char* a_dest, std::size_t a_size, const char* a_format, ...)
{
    long result = CheckBufferSize(a_size, kMaxStringLength);
    if (result >= 0) {
        va_list arguments;
        va_start(arguments, a_format);
        result = StringVPrintfWorkerA(a_dest, a_size, NULL, a_format, arguments);
        va_end(arguments);
    }
    return result;
}
