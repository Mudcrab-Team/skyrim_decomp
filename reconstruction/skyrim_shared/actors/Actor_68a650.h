// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Adapted bodies: none
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, HitData, HitData::Populate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Populate is declared here with two parameters, not the header's three
// HitData::hitPosition, HitData::hitDirection, HitData::aggressor, HitData::target, HitData::sourceRef, HitData::attackData, HitData::weapon, HitData::criticalEffect, HitData::attackDataSpell, HitData::VATSCommand, HitData::totalDamage, HitData::physicalDamage, HitData::targetedLimbDamage, HitData::percentBlocked, HitData::resistedPhysicalDamage, HitData::resistedTypedDamage, HitData::stagger, HitData::sneakAttackBonus, HitData::bonusHealthDamageMult, HitData::pushBack, HitData::reflectedDamage, HitData::criticalDamageMult, HitData::flags, HitData::equipIndex, HitData::skill, HitData::damageLimb: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HitData::unk24: GUESS(low)
// BGSAttackData, MagicItem, SpellItem, TESObjectWEAP: EXE_RTTI
// Actor::DoTrap1_1405E5AF0: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::Function6ca640: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSAttackData;
class TESObjectWEAP;
class MagicItem;
class SpellItem;
class VATSCommand;

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class HitData
{
public:
    HitData();
    ~HitData();
    void Populate(void* a_aggressor, class Actor* a_target);

    NiPoint3 hitPosition;           // 00
    NiPoint3 hitDirection;          // 0C
    std::uint32_t aggressor;        // 18
    std::uint32_t target;           // 1C
    std::uint32_t sourceRef;        // 20
    std::uint32_t unk24;            // 24
    BGSAttackData* attackData;      // 28
    TESObjectWEAP* weapon;          // 30
    MagicItem* criticalEffect;      // 38
    SpellItem* attackDataSpell;     // 40
    VATSCommand* VATSCommand;       // 48
    float totalDamage;              // 50
    float physicalDamage;           // 54
    float targetedLimbDamage;       // 58
    float percentBlocked;           // 5C
    float resistedPhysicalDamage;   // 60
    float resistedTypedDamage;      // 64
    float stagger;                  // 68
    float sneakAttackBonus;         // 6C
    float bonusHealthDamageMult;    // 70
    float pushBack;                 // 74
    float reflectedDamage;          // 78
    float criticalDamageMult;       // 7C
    std::uint32_t flags;            // 80
    std::uint32_t equipIndex;       // 84
    std::int32_t skill;             // 88
    std::int32_t damageLimb;        // 8C
};
static_assert(sizeof(HitData) == 0x90, "hit data size");

class Actor
{
public:
    void DoTrap1_1405E5AF0(void* source);
    void Function6ca640(HitData* hitData);
};

