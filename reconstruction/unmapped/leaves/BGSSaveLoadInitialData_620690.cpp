// Source exposure: mixed (community PDB declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadInitialData, BGSSaveLoadInitialData::GetInitialDataTypeDataSize: CRASHLOGGER_PDB(59818@2026.10.24)
// InitialDataTypeEntry620690, g_initialDataTypeData20b5420, dataSize, unk01, unk02, dataType: GUESS(low)
// 0x620690 BGSSaveLoadInitialData::GetInitialDataTypeDataSize
// Adapted bodies: none
#include "BGSSaveLoadInitialData_620690.h"

// Returns the byte size recorded for the given initial data type entry.
std::uint32_t BGSSaveLoadInitialData::GetInitialDataTypeDataSize(std::int32_t dataType)
{
    return g_initialDataTypeData20b5420[dataType].dataSize;
}
