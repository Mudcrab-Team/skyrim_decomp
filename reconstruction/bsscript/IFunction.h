// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; moved here from this project's bsscript/NativeFunctionBase_14aa340.h, which now includes it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::IFunction: EXE_RTTI; class name as the image's type descriptors give it; its other virtual functions are not declared
// IFunction::unk08: GUESS(low); offset from the image, purpose unknown
#pragma once

#include <cstdint>

namespace BSScript
{
    // What the script machine binds: any function a script can call.
    class IFunction
    {
    public:
        // Virtual, so that a function object can be destroyed through this base.
        virtual ~IFunction() {}

        std::uint8_t unk08[0x8];  // 08
    };
}
