// Source exposure: mixed (the pinned image listing and its table of script commands; CommonLibSSE-NG declarations; CrashLogger PDB names; the sources of the included headers, named there).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HasSpell, HasShout: GUESS(medium); the conditions behind the script commands of these names in the command table of the pinned image; free functions here, since the class they belong to is not known
// TESObjectREFR, Actor, Script_tls_0x600, g_31dfb70: declared in the included Script_332c90.h, labelled there
// ActorBase33f2a0, ActorBaseParts33f2a0, FullName33f2a0: STANDIN GUESS(low); views of the base form of an actor, of its first components and of its name component
// GetFullName: GUESS(low); TESFullName::GetFullName in CommonLibSSE-NG
// Actor33f2a0: STANDIN GUESS(low); a partial view of the actor on top of the included one
// Actor33f2a0::HasShout, Actor33f2a0::objectReference: GUESS(low); named after Actor::HasShout and OBJ_REFR::objectReference in CommonLibSSE-NG
// Actor33f2a0::Function6d7710: GUESS(low); tells whether the actor knows a spell
// g_text1839950, g_text1839968: GUESS(low); messages for the console
// Unk00, Unk01, Unk02, Unk03, Unk04, unk08, unk20, a_ref, a_result, actor, value: GUESS(low)
// GetActorBase, a_actor: GUESS(low); returns the base form of an actor reference
// a_spell, a_shout: GUESS(low); the parameter names of Actor::HasSpell and Actor::HasShout in CommonLibSSE-NG
#pragma once

#include "../../bsscript/Script_332c90.h"

#include <cstddef>
#include <cstdint>

// The name component of a form.
class FullName33f2a0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual const char* GetFullName() const;  // 05
};

// The components of the base form of an actor before its name.
class ActorBaseParts33f2a0
{
public:
    virtual void Unk00();

    std::uint8_t unk08[0xD0];  // 08
};
static_assert(sizeof(ActorBaseParts33f2a0) == 0xD8, "ActorBaseParts33f2a0 size");

// The base form of an actor.
class ActorBase33f2a0 : public ActorBaseParts33f2a0, public FullName33f2a0
{
};

// An actor reference with the members used here, which the included view of Actor does not declare.
class Actor33f2a0 : public Actor
{
public:
    bool Function6d7710(const TESForm* a_spell);  // callee at 0x6d7710
    bool HasShout(const TESForm* a_shout) const;  // callee at 0x6d7750

    std::uint8_t           unk20[0x20];      // 20
    const ActorBase33f2a0* objectReference;  // 40
};
static_assert(offsetof(Actor33f2a0, objectReference) == 0x40, "Actor33f2a0::objectReference offset");

// The base form of an actor reference.
inline const ActorBase33f2a0* GetActorBase(const Actor33f2a0* a_actor)
{
    return a_actor->objectReference;
}

extern const char g_text1839950[];  // data at 0x1839950
extern const char g_text1839968[];  // data at 0x1839968

// Sets a_result to one when the reference is an actor that knows a spell, else to zero. Always returns true.
bool HasSpell(TESObjectREFR* a_ref, TESForm* a_spell, void*, double& a_result);

// Sets a_result to one when the reference is an actor that knows a shout, else to zero. Always returns true.
bool HasShout(TESObjectREFR* a_ref, TESForm* a_shout, void*, double& a_result);
