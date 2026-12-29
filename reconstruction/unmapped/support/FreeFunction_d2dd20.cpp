// Source exposure: mixed (community headers, CrashLogger PDB names and Skyrim LE symbol map through the included merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd2dd20 Functiond2dd20
// Adapted bodies: none.
#include "FreeFunction_d2dd20.h"

// Turns a script value that names a frame into a character and a zero-based frame number. A number is taken as a
// one-based frame of the current target; a text is a frame label, optionally preceded by a target path and a colon.
bool Functiond2dd20(const void*, GASEnvironment* a_env, const GASValue& a_value, GFxASCharacter** a_target,
                    std::uint32_t* a_frame)
{
    bool             found = false;
    GFxASCharacter* target = a_env->target;
    if (a_value.type == GASValue::kString) {
        ASConstString      name = a_value.ToString(a_env);
        const std::int32_t length = name.GetLength_d0a470();
        for (std::int32_t i = 0; i < length; i++) {
            if (name.GetCharAt_d0a410(i) == ':') {
                const ASConstString path = static_cast<const ASConstStringd0ab60&>(name).Substring(0, i);
                target = a_env->FindTarget_d24cb0(path);
                if (target) {
                    // Keep the path only when a label follows the colon, else drop the target.
                    if (i < length) {
                        name = static_cast<const ASConstStringd0ab60&>(name).Substring(i + 1, length + 1);
                        break;
                    }
                    target = nullptr;
                }
            }
        }
        if (target && reinterpret_cast<const FrameTarget_d2dd20*>(target)->vtable00[0x280 / sizeof(void*)](
                          target, name.GetText(), a_frame, true)) {
            found = true;
        }
    } else if (a_value.IsNumber()) {
        *a_frame = static_cast<std::int32_t>(a_value.ToNumber_d0e090(a_env) - 1.0);
        found = true;
    }
    if (found && a_target) {
        *a_target = target;
    }
    return found;
}
