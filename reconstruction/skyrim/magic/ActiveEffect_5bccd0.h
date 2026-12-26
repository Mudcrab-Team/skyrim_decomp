// Source exposure: mixed (the public sibling decompilation of Fallout 4; community declarations; CrashLogger PDB names; 2013 map symbol names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (the body cited below), with the offsets, constants and callees of the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c40000_e_o2.cpp:287
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by a similarity scan after drafting; not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (found by a similarity scan after drafting; not opened while drafting; nothing was adapted from it)
// Adapted bodies: ActiveEffect::~ActiveEffect from src/f4staging/f4blk_140c40000_e_o2.cpp:287 (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActiveEffect, ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, ActiveEffect::EvaluateConditions, ActiveEffect::IsCausingHealthDamage, ActiveEffect::SetLocation, ActiveEffect::SaveGame, ActiveEffect::LoadGame, ActiveEffect::FinishLoadGame, ActiveEffect::Revert, ActiveEffect::Compare, ActiveEffect::HandleEvent, ActiveEffect::SwitchAttachedRoot, ActiveEffect::HandleQueuedStart, ActiveEffect::ShouldDispelOnDeath, ActiveEffect::GetAllowMultipleCastingSourceStacking, ActiveEffect::ClearTargetImpl, ActiveEffect::Start, ActiveEffect::Finish, ActiveEffect::CanFinish, ActiveEffect::CheckCustomSkillUseConditions, ActiveEffect::GetCustomSkillUseMagnitudeMultiplier, ActiveEffect::hitEffectController, ActiveEffect::persistentSound, ActiveEffect::caster, ActiveEffect::sourceNode, ActiveEffect::spell, ActiveEffect::effect, ActiveEffect::target, ActiveEffectReferenceEffectController, BSSoundHandle, MagicTarget, Effect, BSSoundHandle::soundID, BSSoundHandle::state: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::StopHitEffects, BSSoundHandle::IsValid, BSSoundHandle::Stop: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSoundHandle::Release: SYMBOLS(tesv-2013-map); it follows IsValid there as this callee does here
// ActiveEffectReferenceEffectController::unk08, ActiveEffect::unk58, ActiveEffect::unk60, TestBit, a_flags, a_bit, BSSoundHandle::unk04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"
#include "skyrim_shared/extradata/ExtraPoison_184b90.h"

class MagicTarget;
class NiPoint3;
class Effect;

class NiNode : public NiRefObject
{
};

// Tests a numbered bit of a flag word; written as in the merged skyrim_shared/extradata/ExtraPoison_184b90.cpp.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// The number of a playing sound.
class BSSoundHandle
{
public:
    bool IsValid() const;  // callee at 0xcc9730
    bool Stop();           // callee at 0xcc96a0
    bool Release();        // callee at 0xcc9dd0

    std::uint32_t soundID;  // 00
    std::uint32_t unk04;    // 04
    std::uint32_t state;    // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class ActiveEffectReferenceEffectController
{
public:
    virtual ~ActiveEffectReferenceEffectController();  // callee at 0x5dc640

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(ActiveEffectReferenceEffectController) == 0x20, "ActiveEffectReferenceEffectController size");

// A magic effect at work on a target.
class ActiveEffect
{
public:
    virtual void           AdjustForPerks(Actor* a_caster, MagicTarget* a_target);    // 00
    virtual void           OnAdd(MagicTarget* a_target);                              // 01
    virtual void           OnRemove();                                                // 02
    virtual TESObjectREFR* GetVisualsTarget();                                        // 03
    virtual void           Update(float a_delta);                                     // 04
    virtual void           EvaluateConditions(float a_delta, bool a_forceUpdate);     // 05
    virtual bool           IsCausingHealthDamage();                                   // 06
    virtual void           SetLocation(const NiPoint3& a_location);                   // 07
    virtual void           SaveGame(BGSSaveFormBuffer* a_buf);                        // 08
    virtual void           LoadGame(BGSLoadFormBuffer* a_buf);                        // 09
    virtual void           FinishLoadGame(BGSLoadFormBuffer* a_buf);                  // 0A
    virtual void           Revert(BGSLoadFormBuffer* a_buf);                          // 0B
    virtual std::int32_t   Compare(ActiveEffect* a_otherEffect);                      // 0C
    virtual void           HandleEvent(const BSFixedString& a_eventName);             // 0D
    virtual void           SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);  // 0E
    virtual void           HandleQueuedStart();                                       // 0F
    virtual bool           ShouldDispelOnDeath() const;                               // 10
    virtual bool           GetAllowMultipleCastingSourceStacking();                   // 11
    virtual void           ClearTargetImpl();                                         // 12
    virtual ~ActiveEffect();                                                          // 13, compared: 0x5bccd0
    virtual void           Start();                                                   // 14
    virtual void           Finish();                                                  // 15
    virtual bool           CanFinish();                                               // 16
    virtual bool           CheckCustomSkillUseConditions() const;                     // 17
    virtual float          GetCustomSkillUseMagnitudeMultiplier(float a_mult) const;  // 18

    void StopHitEffects();  // callee at 0x5bac30

    ActiveEffectReferenceEffectController hitEffectController;  // 08
    BSSoundHandle                         persistentSound;      // 28
    std::uint32_t                         caster;               // 34
    NiPointer<NiNode>                     sourceNode;           // 38
    MagicItem*                            spell;                // 40
    Effect*                               effect;               // 48
    MagicTarget*                          target;               // 50
    std::uint64_t                         unk58;                // 58
    std::uint64_t                         unk60[6];             // 60
};
static_assert(offsetof(ActiveEffect, persistentSound) == 0x28, "ActiveEffect::persistentSound offset");
static_assert(offsetof(ActiveEffect, sourceNode) == 0x38, "ActiveEffect::sourceNode offset");
static_assert(offsetof(ActiveEffect, spell) == 0x40, "ActiveEffect::spell offset");
static_assert(offsetof(ActiveEffect, target) == 0x50, "ActiveEffect::target offset");
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");
