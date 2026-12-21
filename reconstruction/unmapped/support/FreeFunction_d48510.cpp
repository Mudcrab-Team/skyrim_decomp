// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd48510 Functiond48510
// Adapted bodies: none
#include "FreeFunction_d48510.h"

// Packs byte08 with bits 0 and 1 of the sign-selected entry flags into a_out and returns a_out.
Packed_d48510* Functiond48510(const Source_d48510* a_src, Packed_d48510* a_out)
{
    std::int64_t signedByte = a_src->byte08;
    std::uint8_t base = static_cast<std::uint8_t>(signedByte) & 0x5Fu;
    std::size_t byteOffset = static_cast<std::size_t>(signedByte >> 63) & 0x08u;
    std::uint8_t entryFlags = a_src->bytes09[byteOffset];
    std::uint8_t bits = static_cast<std::uint8_t>((entryFlags & 0x01u) | ((entryFlags & 0xFEu) << 1));
    a_out->value = static_cast<std::uint8_t>(base | (bits << 5));
    return a_out;
}
