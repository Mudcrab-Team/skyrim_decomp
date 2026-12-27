// Near miss: 51.49% | control-flow
// Source exposure: mixed (published project layouts and lookup examples, pinned image listing).
// Code origin: original reconstruction using the array search pattern of CombatGroup_821390.cpp and FreeFunction_821440.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0x8193a0 Function8193a0
// Adapted bodies: search pattern from the project's 0x821390 and 0x821440.
#include "include/8193a0/FreeFunction_8193a0.h"

// Check whether the combat group's members include this actor.
bool Function8193a0(CombatGroup* a_group, const ActorHandle& a_handle)
{
    GroupReadGuard8193a0 guard(a_group->lock);
    return FindMember(a_group, a_handle) != nullptr;
}
