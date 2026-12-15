// Source exposure: mixed (pinned image listing and public names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x632cc0 BGSNumericIDIndex::GetNumericID
// Adapted bodies: none
#include "BGSNumericIDIndex_632cc0.h"

extern void* g_numericIDGlobal;
std::uint32_t Function614dc0(void* a_arg);

std::uint32_t BGSNumericIDIndex::GetNumericID() const
{
    const std::uint32_t value = static_cast<std::uint32_t>(
        (firstBytes[1] << 8) + (firstBytes[0] << 16) + firstBytes[2]);
    if ((value & 0x00C00000u) != 0) {
        const std::uint32_t high = (value & 0x00400000u) ? 0u : 0xFF000000u;
        return high | (value & 0xFF3FFFFFu);
    }
    return Function614dc0(static_cast<std::uint8_t*>(g_numericIDGlobal) + 0x298);
}
