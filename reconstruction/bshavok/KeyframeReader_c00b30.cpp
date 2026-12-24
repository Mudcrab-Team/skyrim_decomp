// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc00b30 KeyframeReader::AddTimes
// CI hash: 0xc00b30 ?AddTimes@KeyframeReader@@QEAAXAEBUKeyTimeArray@@@Z
// Adapted bodies: none
#include "KeyframeReader_c00b30.h"

// Adds every key time, scaled from whole numbers to the range up to one.
void KeyframeReader::AddTimes(const KeyTimeArray& a_times)
{
    Align(4);
    for (std::int32_t i = 0; i < a_times.size; i++) {
        Add(a_times.data[i].time * (1.0f / 65535.0f));
    }
}
