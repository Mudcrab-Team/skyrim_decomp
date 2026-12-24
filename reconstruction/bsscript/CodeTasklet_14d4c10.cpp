// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14d4c10 CodeTasklet_14d4c10::ResolveAndInvoke
// Adapted bodies: none.
#include "CodeTasklet_14d4c10.h"

// Resolves the named value first and invokes with it only when that succeeds.
bool CodeTasklet_14d4c10::ResolveAndInvoke(void* a_target, void* a_name, bool a_flag, bool a_option,
                                           std::uint32_t a_count)
{
    ScriptValue_14d4c10 value;
    bool result = Resolve_14d54c0(a_name, &value);
    if (result) {
        result = Invoke_14d45c0(a_target, &value, a_flag, a_option, a_count);
    }
    return result;
}
