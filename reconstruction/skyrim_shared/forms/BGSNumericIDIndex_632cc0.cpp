// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x632cc0 BGSNumericIDIndex::GetNumericID
// CI hash: 0x632cc0 ?GetNumericID@BGSNumericIDIndex@@QEBAIXZ
// Adapted bodies: none
#include "BGSNumericIDIndex_632cc0.h"

// Decodes the 24-bit numeric ID index into a 32-bit ID, or delegates to the table lookup when flags are zero.
// Returns std::uint32_t rather than void because the function computes and returns the 32-bit ID.
std::uint32_t BGSNumericIDIndex::GetNumericID() const {
    const std::uint32_t id = (cData1 << 16) + (cData2 << 8) + cData3;
    if ((id & 0xC00000U) != 0) {
        const std::uint32_t high = (id & 0x400000U) != 0 ? 0U : 0xFF000000U;
        return (id & 0xFF3FFFFFU) | high;
    }
    return g_numericIDTableHolder->lookup.LookupNumericID(id);
}
