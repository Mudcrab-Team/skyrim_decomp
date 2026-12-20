// Source exposure: binary-analysis (shared declaration; the access pattern is checked with standalone compiles).
// Code origin: original declaration written for the script storage readers and writers.
// BSStorageSwapBytes: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// The script storage converts serialized words to and from the destination's byte order in place.
// The experiments behind these declarations are recorded in a cookbook note for 0x9e7d00 that is
// part of a separate, not yet merged submission (#1956); it is not in this change.

// Swaps a serialized word in place.
// volatile: the swapped word is kept in memory between the swap and its next use, which no
// non-volatile spelling tried reproduced; the evidence is the separate note named above.
inline void BSStorageSwapBytes(volatile std::uint32_t& a_value)
{
    // Reverse the four bytes of the word.
    a_value = _byteswap_ulong(a_value);
}

// volatile: as for the unsigned overload.
inline void BSStorageSwapBytes(volatile std::int32_t& a_value)
{
    // Reverse the four bytes of the signed word.
    a_value = static_cast<std::int32_t>(_byteswap_ulong(static_cast<std::uint32_t>(a_value)));
}

// volatile: as for the unsigned overload.
inline void BSStorageSwapBytes(volatile std::uint16_t& a_value)
{
    // Reverse the two bytes of the half word.
    a_value = _byteswap_ushort(a_value);
}
