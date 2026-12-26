// Source exposure: mixed (the pinned image listing; community declarations); moved here from NativeFunctionBase_14aa340.h.
// Code origin: the declaration of the merged bsscript/NativeFunctionBase_14aa340.h, moved into a header of its own.
#pragma once

#include <cstdint>

namespace BSScript
{
    class IFunction
    {
    public:
        virtual ~IFunction() {}

        std::uint8_t unk08[0x8];  // 08
    };
}
