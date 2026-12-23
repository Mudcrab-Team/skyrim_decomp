// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through CombatBehaviorSavedData.h, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction from the pinned image listing; the context lookup comes from the shared thread header
// SPDX-License-Identifier: CC0-1.0
// CombatBehaviorSearch_8ce340: STANDIN EXE_RTTI; the class the image names CombatBehaviorSearch, which the shared header CombatBehaviorSavedData.h declares without a base that sets the priority
// CombatSearchPrioritySetter, CombatSearchPrioritySetter::CombatSearchPrioritySetter, CombatBehaviorContextSearch_8ce340, CombatBehaviorContextSearch_8ce340::unk00, CombatBehaviorContextSearch_8ce340::priority, a_priority: GUESS(low)
// CombatBehaviorSearch_8ce340::object00, CombatBehaviorSearch_8ce340::timer08: GUESS(low); as in the shared header
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatBehaviorSavedData.h"

struct CombatBehaviorContextSearch_8ce340
{
    std::uint64_t          unk00;     // 00
    COMBAT_SEARCH_PRIORITY priority;  // 08
};
static_assert(offsetof(CombatBehaviorContextSearch_8ce340, priority) == 0x8, "CombatBehaviorContextSearch_8ce340::priority offset");

// guess: the write to the context comes before the members are cleared, as a base class would do it.
class CombatSearchPrioritySetter
{
public:
    explicit CombatSearchPrioritySetter(COMBAT_SEARCH_PRIORITY a_priority)
    {
        g_currentThread_tls_0x6a0->GetContext<CombatBehaviorContextSearch_8ce340>()->priority = a_priority;
    }
};

class CombatBehaviorSearch_8ce340 : public CombatSearchPrioritySetter
{
public:
    explicit CombatBehaviorSearch_8ce340(COMBAT_SEARCH_PRIORITY a_priority);  // compared: 0x8ce340

    NiPointer<CombatObject> object00;  // 00
    AITimer                 timer08;   // 08
};
static_assert(sizeof(CombatBehaviorSearch_8ce340) == 0x10, "CombatBehaviorSearch_8ce340 size");
