// Source exposure: mixed (community PDB declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// Modifiers, Modifiers::GetSum: CRASHLOGGER_PDB(59818@2026.10.24)
// values: GUESS(low)
// 0x6e29f0 Modifiers::GetSum
// Adapted bodies: none
#include "Modifiers_6e29f0.h"

// Returns the sum of the three modifier values.
float Modifiers::GetSum() const
{
    return values[1] + values[0] + values[2];
}
