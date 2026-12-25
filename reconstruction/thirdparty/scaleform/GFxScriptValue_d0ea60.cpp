// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd0ea60 GFxScriptValue::GetFunction
// CI hash: 0xd0ea60 ?GetFunction@GFxScriptValue@@QEBA?AUFunctionRef@@XZ
// Adapted bodies: none
#include "GFxScriptValue_d0ea60.h"

// The function this value holds, with its locals, or none.
FunctionRef GFxScriptValue::GetFunction() const
{
    FunctionRef result;
    const std::uint8_t kind = type;
    std::uint8_t& ownFlags = result.flags;
    ownFlags = 0;
    if (kind == 0xC) {
        result.Reset(function);
        if (locals) {
            result.SetLocals(locals, flags & 1);
        }
    } else {
        result.Clear();
    }
    return result;
}
