// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorKnowledge, NiRefObject, owner, target, factionFightReaction, FIGHT_REACTION: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NiRefObject from declarations/NiRefObject.h. The community types the two handles as actor handles; the function that looks them up is the one for references
// ActorKnowledge::Function7c4680, Function69cad0, unk1C, a_first, a_second, a_third, HandleManager18ff80, RefrPointer18ff80: GUESS(low); the last two are stand-ins, the manager for the one of the merged header skyrim/magic/CommandEffect_5c4d80.h
// TESForm, TESObjectREFR, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases are declared
// BSPointerHandleLookup, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/NiRefObject.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using RefrPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<TESObjectREFR>>;

enum class FIGHT_REACTION : std::uint32_t
{
    kNeutral = 0
};

// How the factions of two references react to each other. Callee at 0x69cad0, declared only.
FIGHT_REACTION Function69cad0(TESObjectREFR* a_first, TESObjectREFR* a_second, bool a_third);

class ActorKnowledge : public NiRefObject
{
public:
    ~ActorKnowledge() override;  // 00

    FIGHT_REACTION Function7c4680();  // compared: 0x7c4680

    ObjectRefHandle owner;                 // 10
    ObjectRefHandle target;                // 14
    FIGHT_REACTION  factionFightReaction;  // 18
    std::uint8_t    unk1C[0x2C];           // 1C
};
static_assert(offsetof(ActorKnowledge, owner) == 0x10, "ActorKnowledge::owner offset");
static_assert(offsetof(ActorKnowledge, target) == 0x14, "ActorKnowledge::target offset");
static_assert(offsetof(ActorKnowledge, factionFightReaction) == 0x18, "ActorKnowledge::factionFightReaction offset");
static_assert(sizeof(ActorKnowledge) == 0x48, "ActorKnowledge size");
