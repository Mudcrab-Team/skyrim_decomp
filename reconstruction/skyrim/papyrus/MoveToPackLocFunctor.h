// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through the included skyrim/papyrus/DelayFunctor.h: community declarations, CrashLogger PDB names, address library names and Fallout 4 sibling names, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimScript::MoveToPackLocFunctor: EXE_RTTI STANDIN; the vftable that holds the compared functions names it, in an anonymous namespace inside SkyrimScript; the merged unit MoveToPackLocFunctor_a014e0.h declares the class for its save function only
// SkyrimScript::MoveToPackLocFunctor::actor, SkyrimScript::MoveToPackLocFunctor::vm: GUESS(low); actor is the name the merged unit MoveToPackLocFunctor_a014e0.h uses
// g_text19956c0: GUESS(low); messages in the image, declared only
// a_storage, a_arg2, created, form, formID, loaded, ref: GUESS(low)
// Actor, ActorCharacter, ActorHandle, ActorPointer18ff80, BSScript, BSStorage, BSTSmartPointer, CreateRefHandle, DelayFunctor, FormType, Function6867d0, GameScript, IVirtualMachine, LookupByID, ReadFormIDFromSaveNoRemap, TESForm, TraceStack, currentProcess, formType, g_skyrimVM21a36e0, impl: from skyrim/papyrus/DelayFunctor.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor.h"

extern const char g_text19956c0[];

namespace SkyrimScript
{
    // Guess from the name alone: moves an actor to the place its package names.
    class MoveToPackLocFunctor : public DelayFunctor
    {
    public:
        // Overrides left out here: the destructor (slot 00), IsLatent (slot 02), SaveImpl (slot 04), GetType (slot 05).

        BSScript::Variable operator()() override;  // 01, compared: 0xa01410
        bool LoadImpl(const BSStorage& a_storage, std::uint32_t a_arg2) override;  // 06, compared: 0xa01580

        ActorHandle                                actor;             // 10
        BSTSmartPointer<BSScript::IVirtualMachine> vm;                // 18
    };
    static_assert(offsetof(MoveToPackLocFunctor, actor) == 0x10, "MoveToPackLocFunctor::actor offset");
    static_assert(offsetof(MoveToPackLocFunctor, vm) == 0x18, "MoveToPackLocFunctor::vm offset");
}
