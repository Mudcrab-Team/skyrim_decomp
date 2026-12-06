// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x24f8a0 TESRegion::SelectWeather
// CI hash: 0x24f8a0 ?SelectWeather@TESRegion@@QEAAPEAVTESWeather@@XZ
// Adapted bodies: none
#include "TESRegion_24f8a0.h"

// Looks up the region's weather data (type id 3) and picks a weather from it;
// returns null when there is no data list or no weather data.
TESWeather* TESRegion::SelectWeather()
{
    if (dataList) {
        auto* data = static_cast<TESRegionWeatherData*>(dataList->Find(static_cast<RegionDataType>(3)));
        if (data) {
            return data->weatherList.PickWeather();
        }
    }
    return nullptr;
}
