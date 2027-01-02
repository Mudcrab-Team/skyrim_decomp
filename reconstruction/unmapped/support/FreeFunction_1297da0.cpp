// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; the headers named in the included header).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1297da0 Function1297da0
// Adapted bodies: none.
#include "FreeFunction_1297da0.h"

// Fills in the filter for the online service from a request: the two texts, the platforms of every mode asked for, and the kind.
void Function1297da0(const Request_1297da0& a_request, Filter_1297da0& a_filter)
{
    a_filter.name = a_request.name ? a_request.name : g_empty_1297da0;
    a_filter.description = a_request.description ? a_request.description : g_empty_1297da0;

    FixedVector_1297da0 platforms;
    for (auto mode = a_request.modes.Begin(); mode != a_request.modes.End(); ++mode) {
        ModePlatforms_1297da0 modePlatforms;
        GetPlatforms_1297da0(*mode, &modePlatforms);
        for (auto platform = modePlatforms.Begin(); platform != modePlatforms.End(); ++platform) {
            platforms.Add(*platform);
        }
    }
    a_filter.platforms = platforms;
    a_filter.kind = a_request.kind;
}
