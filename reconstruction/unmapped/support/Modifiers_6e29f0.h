// Source exposure: mixed (community PDB declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Modifiers, Modifiers::GetSum: CRASHLOGGER_PDB(59818@2026.10.24)
// values: GUESS(low)
#pragma once

#include <cstdint>

struct Modifiers
{
    float GetSum() const;

    // 00
    float values[3];
};
static_assert(sizeof(Modifiers) == 0x0C, "Modifiers size must be 12 bytes");
