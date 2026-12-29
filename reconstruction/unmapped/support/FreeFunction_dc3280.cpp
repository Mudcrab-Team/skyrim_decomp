// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdc3280 SetFocus_dc3280
// Adapted bodies: none
#include "FreeFunction_dc3280.h"

// The script call that gives the keyboard focus to a character, named by an object or by its path.
void SetFocus_dc3280(FnCall_dc3280& a_call)
{
    a_call.result->SetBool(false);
    if (a_call.numArgs < 1 || !a_call.env) {
        return;
    }
    std::uint32_t       controller = 0;
    CharacterPtr_dc3280 character;
    const Value_dc3280* argument = a_call.Arg(0);
    Environment_dc3280* env = a_call.env;
    if (argument->type == Value_dc3280::kString) {
        Value_dc3280 value;
        bool         found;
        {
            const String_dc3280  name = a_call.Arg(0)->ToString(env);
            VariableQuery_dc3280 query(name, &value);
            found = a_call.env->GetVariable(query, nullptr, nullptr);
        }
        if (found && value.type == Value_dc3280::kCharacter) {
            character = value.ToCharacter(a_call.env);
        }
    } else {
        character = a_call.Arg(0)->ToCharacter(env);
    }
    env = a_call.env;
    if (env->context->unk558 == 1 && a_call.numArgs >= 2) {
        controller = a_call.Arg(1)->ToUInt32(env);
    }
    if (character.object) {
        if (character.object->IsFocusEnabled_dc3280()) {
            a_call.env->GetMovieRoot()->SetKeyboardFocusTo(character.object, controller);
            a_call.result->SetBool(true);
        }
    } else {
        a_call.env->GetMovieRoot()->SetKeyboardFocusTo(nullptr, controller);
        a_call.result->SetBool(true);
    }
}
