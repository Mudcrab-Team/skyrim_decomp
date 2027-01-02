// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd62f20 GFxSprite::InvokeInSprite
// Adapted bodies: none
#include "GFxSprite_d62f20.h"

// Calls a method of the sprite with the arguments on top of its own stack, and keeps the sprite alive meanwhile.
bool GFxSprite::InvokeInSprite(GFxSprite* a_sprite, const char* a_method, GASValue* a_result, std::int32_t a_argCount)
{
    SpriteHold hold(a_sprite);
    return InvokeInObjectd268e0(a_method, a_result, a_sprite, &a_sprite->environment, a_argCount, a_sprite->environment.stack.TopIndex());
}
