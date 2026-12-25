// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x1d8e30 (skyrim_shared/forms/TESFile_1d8e30): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x17a320 Owner17a320::Function17a320
#include "Owner17a320.h"

// guess: same compiled code as matched 0x1d8e30 apart from relocated fields; its role here is not established.
bool Owner17a320::Function17a320(std::uint32_t* a_words, std::uint32_t a_count)
{
    bool result = ReadData(a_words, 4 * a_count);
    if (bigEndian && a_count) {
        std::uint32_t* to = a_words;
        std::size_t    left = a_count;
        do {
            std::uint32_t word = *a_words++;
            *to++ = _byteswap_ulong(word);  // swap bytes of a big-endian field
            --left;
        } while (left);
    }
    return result;
}
