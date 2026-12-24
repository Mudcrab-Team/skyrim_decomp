// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActiveEffect, ValueModifierEffect, PeakValueModifierEffect: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::AdjustForPerks, ::OnAdd, ::OnRemove, ::GetVisualsTarget, ::Update, ::EvaluateConditions, ::IsCausingHealthDamage, ::SetLocation, ::SaveGame, ::LoadGame, ::FinishLoadGame, ::Revert, ::Compare: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::HandleEvent, ::SwitchAttachedRoot, ::HandleQueuedStart, ::ShouldDispelOnDeath, ::GetAllowMultipleCastingSourceStacking, ::ClearTargetImpl, ::~ActiveEffect, ::Start, ::Finish, ::CanFinish, ::CheckCustomSkillUseConditions, ::GetCustomSkillUseMagnitudeMultiplier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor, BGSLoadFormBuffer, BGSSaveFormBuffer, BSFixedString, MagicTarget, NiNode, NiPoint3, TESObjectREFR, a_caster, a_target, a_delta, a_forceUpdate, a_location, a_buf, a_otherEffect, a_eventName, a_root, a_attachRoot, a_mult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect::Function5bcbc0, ActiveEffect::unk08: GUESS(low)
// ValueModifierEffect::SetActorValue, ::ShouldModifyOnStart, ::ModifyOnStart, ::ShouldModifyOnUpdate, ::actorValue, ::value, ActorValue, a_actorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PeakValueModifierEffect::unk98: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSFixedString;
class MagicTarget;
class NiNode;
class NiPoint3;
class TESObjectREFR;

class ActiveEffect
{
public:
    virtual void AdjustForPerks(Actor* a_caster, MagicTarget* a_target);          // 00
    virtual void OnAdd(MagicTarget* a_target);                                    // 01
    virtual void OnRemove();                                                      // 02
    virtual TESObjectREFR* GetVisualsTarget();                                    // 03
    virtual void Update(float a_delta);                                           // 04
    virtual void EvaluateConditions(float a_delta, bool a_forceUpdate);           // 05
    virtual bool IsCausingHealthDamage();                                         // 06
    virtual void SetLocation(const NiPoint3& a_location);                         // 07
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);                              // 08
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);                              // 09
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);                        // 0A
    virtual void Revert(BGSLoadFormBuffer* a_buf);                                // 0B
    virtual std::int32_t Compare(ActiveEffect* a_otherEffect);                    // 0C
    virtual void HandleEvent(const BSFixedString& a_eventName);                   // 0D
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);        // 0E
    virtual void HandleQueuedStart();                                             // 0F
    virtual bool ShouldDispelOnDeath() const;                                     // 10
    virtual bool GetAllowMultipleCastingSourceStacking();                         // 11
    virtual void ClearTargetImpl();                                               // 12
    virtual ~ActiveEffect();                                                      // 13
    virtual void Start();                                                         // 14
    virtual void Finish();                                                        // 15
    virtual bool CanFinish();                                                     // 16
    virtual bool CheckCustomSkillUseConditions() const;                           // 17
    virtual float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const;       // 18

    void Function5bcbc0();  // the member the merged unit of 0x5bcbc0 names

    std::uint8_t unk08[0x88];  // 08
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

enum class ActorValue : std::uint32_t;

class ValueModifierEffect : public ActiveEffect
{
public:
    virtual void SetActorValue(ActorValue a_actorValue);  // 19
    virtual bool ShouldModifyOnStart();                   // 1A
    virtual void ModifyOnStart();                         // 1B
    virtual bool ShouldModifyOnUpdate() const;            // 1C

    ActorValue actorValue;  // 90
    float value;            // 94
};
static_assert(sizeof(ValueModifierEffect) == 0x98, "ValueModifierEffect size");

class PeakValueModifierEffect : public ValueModifierEffect
{
public:
    PeakValueModifierEffect();
    ~PeakValueModifierEffect() override { Function5bcbc0(); }  // 13

    std::uint64_t unk98;  // 98
};
static_assert(sizeof(PeakValueModifierEffect) == 0xA0, "PeakValueModifierEffect size");
