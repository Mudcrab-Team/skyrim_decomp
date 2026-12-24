// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// CombatThreat, CombatThreat::formid, CombatThreat::handle: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, TESObjectREFR::AsProjectile, TESObjectREFR::formID, TESObjectREFR::formType, TESObjectREFR::CreateRefHandle, Projectile, Projectile::IsFlameProjectile, Projectile::shooter, FlameProjectile, FlameProjectile::expirationTimer, FlameProjectile::coneAngle, BGSProjectile, NiPoint3, ObjectRefHandle, FormType, FormType::ProjectileCone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::objectReference, TESObjectREFR::angle, TESObjectREFR::location, BGSProjectile::range, BGSProjectile::coneSpread: GUESS(low); direct members here, CommonLibSSE-NG has them with these names inside the member data (OBJ_REFR, BGSProjectileData)
// SlotTag, SlotRoot, ReservedSlots, ReservedSlots::Reserved, CombatThreat::InitFromRef, CombatThreat::UpdateThreat, CombatThreat::unk00, CombatThreat::location, CombatThreat::angle, CombatThreat::unk30, CombatThreat::unk34, CombatThreat::reach, CombatThreat::spread, CombatThreat::expireTime, CombatThreat::source, FlameProjectile::unk1D8, g_currentAITime324430c, kDegToRad: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Declared virtual functions the compared function does not call; they only hold the slots in between.
template <class Base, std::size_t N>
struct SlotTag
{
};

class SlotRoot
{
public:
    virtual ~SlotRoot();
};

template <class Base, std::size_t N>
class ReservedSlots : public ReservedSlots<Base, N - 1>
{
public:
    virtual void Reserved(SlotTag<Base, N>);
};

template <class Base>
class ReservedSlots<Base, 0> : public Base
{
};

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct ObjectRefHandle
{
    std::uint32_t handle;  // 0
};

enum class FormType : std::uint8_t
{
    ProjectileCone = 0x44,
};

class Projectile;

// The base form of a projectile, with the two values read here.
class BGSProjectile
{
public:
    std::uint8_t unk00[0x8C];  // 00
    float        range;        // 8C
    std::uint8_t unk90[0x58];  // 90
    float        coneSpread;   // E8
};
static_assert(offsetof(BGSProjectile, range) == 0x8C, "BGSProjectile::range offset");
static_assert(offsetof(BGSProjectile, coneSpread) == 0xE8, "BGSProjectile::coneSpread offset");

class TESObjectREFR : public ReservedSlots<SlotRoot, 0x8E>
{
public:
    virtual Projectile* AsProjectile();  // slot 8F

    ObjectRefHandle* CreateRefHandle(ObjectRefHandle* a_out);  // callee at 0x2f60c0

    std::uint8_t   unk08[0x0C];      // 08
    std::uint32_t  formID;           // 14
    std::uint16_t  unk18;            // 18
    FormType       formType;         // 1A
    std::uint8_t   unk1B[0x25];      // 1B
    BGSProjectile* objectReference;  // 40, the base form; here only the one of a projectile is read
    NiPoint3       angle;            // 48
    NiPoint3       location;         // 54
    std::uint8_t   unk60[0x38];      // 60
};
static_assert(offsetof(TESObjectREFR, formType) == 0x1A, "TESObjectREFR::formType offset");
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, location) == 0x54, "TESObjectREFR::location offset");
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

class Projectile : public ReservedSlots<TESObjectREFR, 0x14>
{
public:
    virtual bool IsFlameProjectile();  // slot A4

    std::uint8_t    unk98[0x90];   // 98
    ObjectRefHandle shooter;       // 128
    std::uint8_t    unk12C[0xAC];  // 12C
};
static_assert(offsetof(Projectile, shooter) == 0x128, "Projectile::shooter offset");
static_assert(sizeof(Projectile) == 0x1D8, "Projectile size");

class FlameProjectile : public Projectile
{
public:
    std::uint8_t unk1D8[0x08];     // 1D8
    float        expirationTimer;  // 1E0
    float        coneAngle;        // 1E4
};
static_assert(offsetof(FlameProjectile, coneAngle) == 0x1E4, "FlameProjectile::coneAngle offset");

extern float g_currentAITime324430c;

class CombatThreat
{
public:
    // Takes over the reference that poses the threat. The CrashLogger PDB prototype lists only the object; the
    // callers also pass the reference, two values and the time the threat stays valid.
    void InitFromRef(TESObjectREFR* a_ref, float a_unk30, float a_unk34, float a_duration);  // compared: 0x863620
    void UpdateThreat(TESObjectREFR* a_ref);  // callee at 0x863f50

    std::uint8_t    unk00[0x10];  // 00
    std::uint32_t   formid;       // 10
    ObjectRefHandle handle;       // 14
    NiPoint3        location;     // 18
    NiPoint3        angle;        // 24
    float           unk30;        // 30
    float           unk34;        // 34
    float           reach;        // 38
    float           spread;       // 3C
    float           expireTime;   // 40
    ObjectRefHandle source;       // 44
};
static_assert(offsetof(CombatThreat, handle) == 0x14, "CombatThreat::handle offset");
static_assert(offsetof(CombatThreat, reach) == 0x38, "CombatThreat::reach offset");
static_assert(offsetof(CombatThreat, source) == 0x44, "CombatThreat::source offset");
