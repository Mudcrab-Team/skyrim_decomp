// Source exposure: binary-analysis (shared declaration; the access pattern is checked with standalone compiles).
// Code origin: original declaration written for the script storage readers and writers.
// BSStorageWord, SwapBytes: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// The script storage converts serialized words to and from the destination's byte order in place.
// docs/cookbook-notes/9e7d00-byte-order-count-reloads.md records the experiments behind these declarations.

// Swaps serialized words in place.
struct BSStorageWord
{
    // volatile: the binary loads, swaps, stores and reloads the word in memory; none of the non-volatile spellings tried in the note above gives that.
    static void SwapBytes(volatile std::uint32_t& a_value)
    {
        // Reverse the four bytes of the word.
        a_value = _byteswap_ulong(a_value);
    }

    // volatile: as for the unsigned overload.
    static void SwapBytes(volatile std::int32_t& a_value)
    {
        // Reverse the four bytes of the signed word.
        a_value = static_cast<std::int32_t>(_byteswap_ulong(static_cast<std::uint32_t>(a_value)));
    }

    // volatile: as for the unsigned overload.
    static void SwapBytes(volatile std::uint16_t& a_value)
    {
        // Reverse the two bytes of the half word.
        a_value = _byteswap_ushort(a_value);
    }
};
