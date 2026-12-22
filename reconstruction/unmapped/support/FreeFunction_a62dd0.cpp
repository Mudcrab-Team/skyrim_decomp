// Source exposure: mixed (the pinned image listing; shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa62dd0 Functiona62dd0
// CI hash: 0xa62dd0 ?Functiona62dd0@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_a62dd0.h"
#include "../../bscore/AutoMemContext.h"

namespace
{
    // The allocation context the instance is destroyed under.
    constexpr std::uint32_t kInstanceMemoryContext = 25;
}

// Destroys the one instance, if there is one, under its own memory context and clears the pointer to it.
void Functiona62dd0()
{
    AutoMemContext context(kInstanceMemoryContext);
    auto* const instance = static_cast<SkyrimScript::SoundCallbackMgr*>(g_instance3259130);
    if (instance)
    {
        instance->~SoundCallbackMgr();
        g_instance3259130 = nullptr;
    }
}
