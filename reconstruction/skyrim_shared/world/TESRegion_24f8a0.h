// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// TESRegion, TESRegion::SelectWeather: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWeather, TESRegionWeatherData, weatherList, unk00, unk08, unk10, unk20, PickWeather: GUESS(low); stand-ins named by offset
#pragma once

#include <cstdint>

#include "TESRegionDataList_251400.h"

class TESWeather;

// Weather entries embedded in the region's weather data, at offset 0x10 of it.
struct RegionWeatherEntries
{
    TESWeather* PickWeather();
};

class TESRegionWeatherData : public TESRegionData
{
public:
    std::uint64_t        unk08;        // 08
    RegionWeatherEntries weatherList;  // 10
};

class TESRegion
{
public:
    TESWeather* SelectWeather();

    std::uint64_t      unk00;  // 00
    std::uint64_t      unk08;  // 08
    std::uint64_t      unk10;  // 10
    std::uint64_t      unk18;  // 18
    TESRegionDataList* dataList;  // 20
    std::uint64_t      unk28;  // 28
};
static_assert(sizeof(TESRegion) == 0x30, "TESRegion size");
