// Near miss: 58.21% | control-flow
// Source exposure: mixed (published project layouts and lookup examples, pinned image listing).
// Code origin: original reconstruction using the array search pattern of CombatGroup_821390.cpp and FreeFunction_821440.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x818d00 Function818d00
// Adapted bodies: search pattern from the project's 0x821390 and 0x821440.
#include "include/818d00/FreeFunction_818d00.h"

// Check whether the combat group's targets include this actor.
bool Function818d00(CombatGroup* a_group, const ActorHandle& a_handle)
{
    GroupReadGuard818d00 guard(a_group->lock);
    return FindTarget(a_group, a_handle) != nullptr;
}
