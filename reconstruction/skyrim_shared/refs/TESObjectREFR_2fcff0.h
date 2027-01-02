// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; names in merged units of this repository).
// Code origin: drafted from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included NiAVObject_150ed00.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// TESObjectREFR, BSAnimationGraphEvent, BSTEventSink, BipedAnim, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only what this function uses is declared
// TESObjectREFR::IsDeleted, TESObjectREFR::Get3D2, TESObjectREFR::PopulateGraphProjectsToLoad, TESObjectREFR::GetBiped2, kAnimation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the arguments of PopulateGraphProjectsToLoad are read from the listing
// TESObjectREFR::InitAnimation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140430000_0_o2.cpp:546 (InitAnimation)
// TESObjectREFR::ForceChange: CRASHLOGGER_PDB(59818@2026.10.24)
// AnimationGraphHolder2fcff0::Function553bc0, TESObjectREFR::Function2eeaa0, TESObjectREFR::Function2ef4e0: GUESS(low); the names merged units give these addresses
// TESObjectREFR::AsActorReference, TESObjectREFR::LoadAnimationGraphs, TESObjectREFR::StartPlainAnimation, kDeletedBit, Slot<number>, a_*: GUESS(low)
// AnimationGraphHolder2fcff0: GUESS(low) STANDIN; two more functions of the holder, which the included header leaves out
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_3_f4.cpp:343 (HasAnimationGraphManager; names only)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00740000_o2.cpp:94989 resembles TESObjectREFR::IsDeleted (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_a_f2.cpp:419 resembles TESObjectREFR::IsDeleted (found by the origin check; nothing was adapted from it; CC0-1.0)
// IAnimationGraphManagerHolder::HasAnimationGraphManager: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h
// IAnimationGraphManagerHolder, ScrapArray553620, ProjectPath553620, ScopedCtx_147420, TESForm, BSHandleRefObject, NiAVObject, NiNode, NiUpdateData: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_553620.h"
#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../../leaves/ScopedCtx_147420.h"
#include "../forms/TESForm_2e1810.h"
#include "BSPointerHandle_194880.h"

class BipedAnim;
struct BSAnimationGraphEvent;

// Receives the events of one kind.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

// Shares an object that counts its users.
template <class T>
class BSTSmartPointer
{
public:
    explicit operator bool() const { return _ptr != nullptr; }

private:
    T* _ptr;  // 0
};

// Has the animation graphs of an object.
class AnimationGraphHolder2fcff0 : public IAnimationGraphManagerHolder
{
public:
    bool HasAnimationGraphManager() const;  // callee at 0x552eb0
    bool Function553bc0();                  // callee at 0x553bc0, gives the graphs the nodes they drive
};

// A placed object.
class TESObjectREFR :
    public TESForm,
    public BSHandleRefObject,
    public BSTEventSink<BSAnimationGraphEvent>,
    public AnimationGraphHolder2fcff0
{
public:
    // What changed about a reference since the game data was loaded.
    static constexpr std::uint32_t kAnimation = 1u << 28;

    // add
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71();  // 71
    virtual bool PopulateGraphProjectsToLoad(NiNode* a_model, ScrapArray553620<ProjectPath553620>& a_projects) const;  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual bool Slot78(NiNode* a_model);  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F

    void InitAnimation();  // compared: 0x2fcff0

    void ForceChange(std::uint32_t a_changeFlags);  // callee at 0x1e5680
    bool Function2ef4e0() const;                    // callee at 0x2ef4e0, false for a plain reference
    bool Function2eeaa0();                          // callee at 0x2eeaa0, sets the biped up

    bool IsDeleted() const { return ((formFlags >> kDeletedBit) & 1) != 0; }

    // This reference when it is an actor, otherwise null.
    const TESObjectREFR* AsActorReference() const { return formType == FormType::ActorCharacter ? this : nullptr; }

    // Starts the animation a model has without graphs, or puts the model in its first pose when it has graphs; an actor
    // does that itself. Tells whether an animation without graphs was started.
    bool StartPlainAnimation(NiNode* a_model, bool a_hasGraphs)
    {
        if (!a_hasGraphs) {
            return Slot78(a_model);
        }
        if (!AsActorReference()) {
            NiUpdateData data = { 0.0f, 0 };
            a_model->UpdateDownwardPass(data, 0);
        }
        return false;
    }

private:
    // The bit of the record flags that marks a deleted form.
    static constexpr std::uint32_t kDeletedBit = 5;
};
