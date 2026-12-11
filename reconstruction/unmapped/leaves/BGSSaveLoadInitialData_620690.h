// Source exposure: mixed (community PDB declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build.
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadInitialData, BGSSaveLoadInitialData::GetInitialDataTypeDataSize: CRASHLOGGER_PDB(59818@2026.10.24)
// InitialDataTypeEntry620690, g_initialDataTypeData20b5420, dataSize, unk01, unk02, dataType: GUESS(low)
#pragma once

#include <cstdint>

struct InitialDataTypeEntry620690
{
    // 00
    std::uint8_t dataSize;
    // 01
    std::uint8_t unk01;
    // 02
    std::uint8_t unk02;
};
static_assert(sizeof(InitialDataTypeEntry620690) == 0x03, "InitialDataTypeEntry620690 size must be 3 bytes");

extern InitialDataTypeEntry620690 g_initialDataTypeData20b5420[];

class BGSSaveLoadInitialData
{
public:
    static std::uint32_t GetInitialDataTypeDataSize(std::int32_t dataType);
};
