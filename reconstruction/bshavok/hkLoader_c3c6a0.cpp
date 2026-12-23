// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc3c6a0 hkLoader::CalcContentStatistics
// CI hash: 0xc3c6a0 ?CalcContentStatistics@hkLoader@@UEBAXPEAVhkStatisticsCollector@@PEBVhkClass@@@Z
// Adapted bodies: none
#include "hkLoader_c3c6a0.h"

#include "bshavok/hkpConvexListShape_b459e0.h"

// Reports the array of loaded data, then every entry as a block of 16 bytes.
void hkLoader::CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const
{
    a_collector->AddArray("loadedDataArr", loadedData);
    for (std::int32_t i = 0; i < loadedData._size; ++i) {
        a_collector->AddMemory(1, "loadedData", loadedData._data[i], 16, 0);
    }
}
