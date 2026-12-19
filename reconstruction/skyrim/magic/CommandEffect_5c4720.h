// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: written from the pinned image listing for 0x5c4720 (no upstream body adapted).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// CommandEffect, ActiveEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CommandEffect::Constructor, ActiveEffect::Constructor: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicTarget, TESObjectREFR, BGSSaveFormBuffer, BGSLoadFormBuffer, Actor, NiPoint3, BSFixedString,
// NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorHandle, unknown08, targetHandle, unknown94: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MagicTarget;
class TESObjectREFR;
class BGSSaveFormBuffer;
class BGSLoadFormBuffer;
class Actor;
class NiPoint3;
class BSFixedString;
class NiNode;

struct ActorHandle
{
    ActorHandle() : raw(0) {}

    std::uint32_t raw;  // 00
};
static_assert(sizeof(ActorHandle) == 0x4, "ActorHandle size");

class ActiveEffect
{
public:
    ActiveEffect();  // external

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

    std::uint8_t unknown08[0x88];  // 08
};
static_assert(sizeof(ActiveEffect) == 0x90, "ActiveEffect size");

class CommandEffect : public ActiveEffect
{
public:
    CommandEffect();  // compared: 0x5c4720

    virtual void OnAdd(MagicTarget* a_target);  // 01
    virtual TESObjectREFR* GetVisualsTarget();  // 03
    virtual void Update(float a_delta);  // 04
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // 08
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // 09
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);  // 0A
    virtual void ClearTargetImpl();  // 12
    virtual ~CommandEffect();  // 13
    virtual void Start();  // 14
    virtual void Finish();  // 15

    ActorHandle targetHandle;  // 90
    std::uint32_t unknown94;   // 94
};
static_assert(offsetof(CommandEffect, targetHandle) == 0x90, "CommandEffect::targetHandle offset");
static_assert(sizeof(CommandEffect) == 0x98, "CommandEffect size");
