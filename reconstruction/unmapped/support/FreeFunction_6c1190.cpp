// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x6c1190 Function6c1190
// Adapted bodies: none
#include "FreeFunction_6c1190.h"

namespace
{
    extern "C" void* __fastcall Helper_1ea850(void* a_self);                          // 0x1ea850
    extern "C" std::uint32_t __fastcall Helper_ce44e0(void* a_obj, std::int32_t a_id);  // 0xce44e0
    extern "C" float g_scale_17fde58;                                                // 0x17fde58
}

float Function6c1190(void* a_self)
{
    void* obj = Helper_1ea850(a_self);
    return static_cast<float>(Helper_ce44e0(obj, -1)) * g_scale_17fde58;
}
