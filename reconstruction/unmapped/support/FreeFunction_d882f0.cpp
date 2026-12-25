// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd882f0 Function_d882f0
#include "FreeFunction_d882f0.h"

// Pushes the number, calls the named handler on the target with it as the only argument and pops it.
void Function_d882f0(Target_d882f0* a_target, Environment_d882f0& a_environment, double a_number)
{
    a_environment.stack.PushNumber(a_number);
    const std::int32_t top = a_environment.stack.TopIndex();
    Invoke_d882f0(&a_environment, a_target,
        String_d882f0(a_environment.GetStringManager()->CreateConst(g_eventName_d882f0, 12, 0)), 1, top);
    a_environment.stack.Pop();
}
