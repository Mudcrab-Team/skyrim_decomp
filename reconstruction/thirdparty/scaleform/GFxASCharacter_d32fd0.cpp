// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd32fd0 GFxASCharacter::CallFunction
// Adapted bodies: none
#include "GFxASCharacter_d32fd0.h"

// Calls a script function with the arguments, the last one pushed first, and drops its result.
bool GFxASCharacter::CallFunction(const FunctionReference& a_function, const GASValueArray& a_arguments)
{
    if (a_function.function) {
        GASValue              result;
        GASEnvironment* const environment = GetEnvironment();
        const std::int32_t    count = static_cast<std::int32_t>(a_arguments.size);
        if (count > 0) {
            for (std::int32_t i = count - 1; i >= 0; --i) {
                environment->stack.PushCopy(a_arguments.data[i]);
            }
        }
        static_cast<FunctionObject*>(a_function.function)->Invoke(ScriptCall(&result, this, environment, count, environment->stack.TopIndex()), a_function.localFrame, nullptr);
        if (count > 0) {
            environment->stack.PopItems(count);
        }
        return true;
    }
    return false;
}
