// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xd0ea60 GASValued0ea60::ToFunction
// CI hash: 0xd0ea60 ?ToFunction@GASValued0ea60@@QEBA?AVFunctionRefd0ea60@@XZ
// Adapted bodies: none.
#include "GASValued0ea60.h"

// Gives the function in the value together with its frame, or an empty reference when the value is of another type.
FunctionRefd0ea60 GASValued0ea60::ToFunction() const
{
    const std::uint8_t valueType = type;
    FunctionRefd0ea60  result;
    if (valueType == kFunctionType) {
        result.SetFunction(function);
        if (frame) {
            result.SetFrame(frame, flags & FunctionRefd0ea60::kFrameIsWeak);
        }
    } else {
        result.function = nullptr;
        result.frame = nullptr;
    }
    return result;
}
