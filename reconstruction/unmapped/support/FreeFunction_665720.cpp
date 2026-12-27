// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x665720 Function665720
// Adapted bodies: none
#include "FreeFunction_665720.h"

namespace
{
    extern "C" float __fastcall BSSceneGraph_Functionff4bb0(const void* a_self);  // 0xff4bb0
}

float Function665720(const void* a_self)
{
    const auto* base = static_cast<const std::uint8_t*>(a_self);
    if (base[0x148] != 0)
    {
        return *reinterpret_cast<const float*>(base + 0x140);
    }
    return BSSceneGraph_Functionff4bb0(a_self);
}
