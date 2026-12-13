// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// DualValueModifierEffect, DualValueModifierEffect::IsCausingHealthDamage, DualValueModifierEffect::SaveGame, DualValueModifierEffect::LoadGame, DualValueModifierEffect::~DualValueModifierEffect, DualValueModifierEffect::ModifyActorValue, DualValueModifierEffect::GetAdditionalActorValue, DualValueModifierEffect::GetSecondaryAVWeight, DualValueModifierEffect::secondaryAVWeight, ActiveEffect::AdjustForPerks, ActiveEffect::OnAdd, ActiveEffect::OnRemove, ActiveEffect::GetVisualsTarget, ActiveEffect::Update, ActiveEffect::EvaluateConditions, ActiveEffect::IsCausingHealthDamage, ActiveEffect::SetLocation, ActiveEffect::SaveGame, ActiveEffect::LoadGame, ActiveEffect::FinishLoadGame, ActiveEffect::Revert, ActiveEffect::Compare, ActiveEffect::HandleEvent, ActiveEffect::SwitchAttachedRoot, ActiveEffect::HandleQueuedStart, ActiveEffect::ShouldDispelOnDeath, ActiveEffect::GetAllowMultipleCastingSourceStacking, ActiveEffect::ClearTargetImpl, ActiveEffect::~ActiveEffect, ActiveEffect::Start, ActiveEffect::Finish, ActiveEffect::CanFinish, ActiveEffect::CheckCustomSkillUseConditions, ActiveEffect::GetCustomSkillUseMagnitudeMultiplier, ActiveEffect::spell, ValueModifierEffect::OnAdd, ValueModifierEffect::Update, ValueModifierEffect::IsCausingHealthDamage, ValueModifierEffect::GetAllowMultipleCastingSourceStacking, ValueModifierEffect::ClearTargetImpl, ValueModifierEffect::~ValueModifierEffect, ValueModifierEffect::Start, ValueModifierEffect::Finish, ValueModifierEffect::CheckCustomSkillUseConditions, ValueModifierEffect::GetCustomSkillUseMagnitudeMultiplier, ValueModifierEffect::SetActorValue, ValueModifierEffect::ShouldModifyOnStart, ValueModifierEffect::ModifyOnStart, ValueModifierEffect::ShouldModifyOnUpdate, ValueModifierEffect::ModifyOnUpdate, ValueModifierEffect::ShouldModifyOnFinish, ValueModifierEffect::ModifyOnFinish, ValueModifierEffect::ModifyActorValue, ValueModifierEffect::actorValue, ValueModifierEffect::value, ActorValue, BGSEntryPoint, BGSEntryPoint::HandleEntryPoint, kModSecondaryValueWeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, ValueModifierEffect, BGSSaveFormBuffer, BGSLoadFormBuffer, Actor, TESObjectREFR, NiPoint3, BSFixedString, NiNode, MagicItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget, MagicTarget::GetOwnerActor: STANDIN COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the callee is compared elsewhere
// ActiveEffect::CalculateDurationAndMagnitude: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown08, unknown48, unk9C, DualValueModifierEffect::Function5c6880: GUESS(low); the padding offsets come from the listing and the parameter names are inferred from the call sites
#pragma once

#include <cstdint>
#include <cstddef>

class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class Actor;
class TESObjectREFR;
class NiPoint3;
class BSFixedString;
class NiNode;
class MagicItem;

enum class ActorValue : std::int32_t {};

class MagicTarget
{
public:
    Actor* GetOwnerActor();  // bound: 0x5d26e0
};

struct BGSEntryPoint
{
    static void HandleEntryPoint(std::uint32_t a_entryPoint, Actor* a_perkOwner, MagicItem* a_item, Actor* a_target, float* a_value);  // bound: 0x38cff0
};

// kModSecondaryValueWeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the entry point index of BGSEntryPoint::ENTRY_POINTS, passed as an unsigned int by the call site
constexpr std::uint32_t kModSecondaryValueWeight = 0x1F;

class ActiveEffect
{
public:
    virtual void AdjustForPerks(Actor* a_caster, MagicTarget* a_target);  // 00
    virtual void OnAdd(MagicTarget* a_target);  // 01
    virtual void OnRemove();  // 02
    virtual TESObjectREFR* GetVisualsTarget();  // 03
    virtual void Update(float a_delta);  // 04
    virtual void EvaluateConditions(float a_delta, bool a_forceUpdate);  // 05
    virtual bool IsCausingHealthDamage();  // 06
    virtual void SetLocation(const NiPoint3& a_location);  // 07
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // 08
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // 09
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);  // 0A
    virtual void Revert(BGSLoadFormBuffer* a_buf);  // 0B
    virtual std::int32_t Compare(ActiveEffect* a_otherEffect);  // 0C
    virtual void HandleEvent(const BSFixedString& a_eventName);  // 0D
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);  // 0E
    virtual void HandleQueuedStart();  // 0F
    virtual bool ShouldDispelOnDeath() const;  // 10
    virtual bool GetAllowMultipleCastingSourceStacking();  // 11
    virtual void ClearTargetImpl();  // 12
    virtual ~ActiveEffect();  // 13
    virtual void Start();  // 14
    virtual void Finish();  // 15
    virtual bool CanFinish();  // 16
    virtual bool CheckCustomSkillUseConditions() const;  // 17
    virtual float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const;  // 18

    void CalculateDurationAndMagnitude(Actor* a_perkOwner, MagicTarget* a_target);  // bound: 0x5baed0

    std::uint8_t unknown08[0x38];  // 08
    MagicItem*   spell;            // 40
    std::uint8_t unknown48[0x48];  // 48
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");
static_assert(offsetof(ActiveEffect, spell) == 0x40, "ActiveEffect::spell offset");

class ValueModifierEffect : public ActiveEffect
{
public:
    virtual void OnAdd(MagicTarget* a_target) ;  // 01
    virtual void Update(float a_delta) ;  // 04
    virtual bool IsCausingHealthDamage() ;  // 06
    virtual bool GetAllowMultipleCastingSourceStacking() ;  // 11
    virtual void ClearTargetImpl() ;  // 12
    virtual ~ValueModifierEffect() ;  // 13
    virtual void Start() ;  // 14
    virtual void Finish() ;  // 15
    virtual bool CheckCustomSkillUseConditions() const ;  // 17
    virtual float GetCustomSkillUseMagnitudeMultiplier(float a_mult) const ;  // 18
    virtual void SetActorValue(ActorValue a_actorValue);  // 19
    virtual bool ShouldModifyOnStart();  // 1A
    virtual void ModifyOnStart();  // 1B
    virtual bool ShouldModifyOnUpdate() const;  // 1C
    virtual void ModifyOnUpdate(float a_delta);  // 1D
    virtual bool ShouldModifyOnFinish() const;  // 1E
    virtual void ModifyOnFinish(Actor* a_caster, Actor* a_target, float a_value);  // 1F
    virtual void ModifyActorValue(Actor* a_actor, float a_value, ActorValue a_actorValue);  // 20
    ActorValue actorValue;  // 90
    float      value;       // 94
};
static_assert(sizeof(ValueModifierEffect) == 0x98, "ValueModifierEffect size");
static_assert(offsetof(ValueModifierEffect, actorValue) == 0x90, "ValueModifierEffect::actorValue offset");
static_assert(offsetof(ValueModifierEffect, value) == 0x94, "ValueModifierEffect::value offset");

class DualValueModifierEffect : public ValueModifierEffect
{
public:
    virtual bool IsCausingHealthDamage() ;  // 06
    virtual void SaveGame(BGSSaveFormBuffer* a_buf) ;  // 08
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 09
    virtual ~DualValueModifierEffect();  // 13
    virtual void ModifyActorValue(Actor* a_actor, float a_value, ActorValue a_actorValue) ;  // 20
    virtual ActorValue GetAdditionalActorValue() const;  // 21
    virtual float GetSecondaryAVWeight() const;  // 22
    void Function5c6880(Actor* a_perkOwner, MagicTarget* a_target);  // compared: 0x5c6880

    float         secondaryAVWeight;  // 98
    std::uint32_t unk9C;              // 9C
};
static_assert(sizeof(DualValueModifierEffect) == 0xA0, "DualValueModifierEffect size");
static_assert(offsetof(DualValueModifierEffect, secondaryAVWeight) == 0x98, "DualValueModifierEffect::secondaryAVWeight offset");
