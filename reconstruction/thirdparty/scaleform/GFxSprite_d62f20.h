// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout and the holder follow the merged thirdparty/scaleform/GFxSprite_d62fb0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxSprite, GFxASCharacter, GFxCharacter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GFxSprite::InvokeInSprite, InvokeInObjectd268e0, SpriteHold, SpriteHold::held, environment, unk10, unkB0, unk110: GUESS(low)
// a_sprite, a_target, a_method, a_result, a_object, a_environment, a_argCount, a_firstArg: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASFnCall_d0c840.h"
#include "GRefCountNTSImpl.h"

// Anything that a movie clip can hold. Partial view.
class GFxCharacter : public GRefCountNTSImpl
{
public:
    std::uint64_t unk10[17];  // 10
};
static_assert(sizeof(GFxCharacter) == 0x98, "GFxCharacter size");

// A character that scripts can reach. Partial view.
class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
public:
    std::uint64_t unkB0[12];  // B0
};
static_assert(sizeof(GFxASCharacter) == 0x110, "GFxASCharacter size");

// Keeps a character alive for the length of a call.
class SpriteHold
{
public:
    explicit SpriteHold(GFxASCharacter* a_target) :
        held(a_target)
    {
        if (held) {
            held->AddRef();
        }
    }

    ~SpriteHold()
    {
        if (held) {
            held->Release();
        }
    }

    GFxASCharacter* held;  // 00
};

// Calls a method of an object by name; the arguments are on the stack of the environment, a_firstArg is the top one.
bool InvokeInObjectd268e0(const char* a_method, GASValue* a_result, GASObjectInterface* a_object, GASEnvironment* a_environment,
                          std::int32_t a_argCount, std::uint32_t a_firstArg);  // callee at 0xd268e0

// A movie clip. Partial view.
class GFxSprite : public GFxASCharacter
{
public:
    static bool InvokeInSprite(GFxSprite* a_sprite, const char* a_method, GASValue* a_result, std::int32_t a_argCount);  // compared: 0xd62f20

    std::uint64_t  unk110[11];   // 110
    GASEnvironment environment;  // 168
};
static_assert(offsetof(GFxSprite, environment) == 0x168, "GFxSprite::environment offset");
