// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x632d10 BGSNumericIDIndex::SetNumericID
// CI hash: 0x632d10 ?SetNumericID@BGSNumericIDIndex@@QEAAII@Z
// Adapted bodies: none
#include "BGSNumericIDIndex_632d10.h"

// Encodes a 32-bit form ID into three big-endian bytes, tagging local/temporary IDs directly or resolving via the global table, and returns the numeric ID.
std::uint32_t BGSNumericIDIndex::SetNumericID(std::uint32_t a_formID)
{
    std::uint32_t numericID;
    const std::uint32_t modIndex = a_formID >> 24;
    if (a_formID != 0 && (modIndex == 0 || modIndex == 0xFF)) {
        numericID = a_formID | (a_formID < 0x1000000u ? 0x400000u : 0x800000u);
    } else {
        numericID = g_numericIDManager->idMap.GetNumericID(a_formID);
    }

    cData3 = static_cast<std::uint8_t>(numericID);
    cData1 = static_cast<std::uint8_t>(numericID >> 16);
    cData2 = static_cast<std::uint8_t>(numericID >> 8);
    return numericID;
}
