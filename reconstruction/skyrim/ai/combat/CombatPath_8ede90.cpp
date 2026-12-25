// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8ede90 CombatPath::GetInnerRequest
// Adapted bodies: none.
#include "CombatPath_8ede90.h"

// The path's request, or the request it wraps when it is of the wrapping class.
PathRequest_8ede90* CombatPath::GetInnerRequest()
{
    PathRequest_8ede90* request = GetRequest();
    if (request && request->GetClassType() == WrappingRequest_8ede90::ClassType()) {
        request = static_cast<WrappingRequest_8ede90*>(request)->innerRequest;
    }
    return request;
}
