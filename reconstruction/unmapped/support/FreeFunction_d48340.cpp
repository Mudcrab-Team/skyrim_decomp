// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the bytes are now one array and the comments give the right byte order.
// SPDX-License-Identifier: CC0-1.0
// 0xd48340 Functiond48340
// CI hash: 0xd48340 ?Functiond48340@@YAGPEBUObjd48340@@@Z
// Adapted bodies: none.
#include "FreeFunction_d48340.h"

namespace
{
    // Reads the number, low byte first, that starts one byte into the first part, or into the second when the first byte is negative.
    inline std::uint16_t ReadNumber(const std::uint8_t* a_bytes)
    {
        const std::size_t  offset = static_cast<std::int8_t>(a_bytes[0]) < 0 ? Objd48340::kSecondPart : 0;
        const std::uint8_t high = a_bytes[offset + 2];
        const std::uint8_t low = a_bytes[offset + 1];
        return static_cast<std::uint16_t>((high << 8) | low);
    }
}

// Gives the 16-bit number that the packed bytes hold.
std::uint16_t Functiond48340(const Objd48340* a_obj)
{
    return ReadNumber(a_obj->bytes);
}
