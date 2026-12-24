// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicCaster, MagicItem, MagicTarget, TESObjectREFR: EXE_RTTI
// MagicCaster::Fire, MagicTarget::sub_140552E80: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicCaster::SetCurrentSpellImpl, MagicCaster::InterruptCast, MagicCaster::FindTargets, MagicCaster::desiredTarget, MagicCaster::currentSpell, MagicCaster::state, State, State::kNone: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicItem::IsValid, MagicItem::GetDelivery, Delivery::kSelf, TESObjectREFR::GetMagicTarget, TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_effectivenessMult, a_targetCount, a_source, a_loadCast, a_depleteEnergy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicCaster::CastAt_5cab50, CreateRefHandle17e640, g_invalidHandle219e55c, ObjectRefHandle::native, a_spell, a_target, a_ref, a_out, a_playSound, SlotNN, unk08, unk24, unk2C: GUESS(low)
// MagicCaster::GetCasterObject, Delivery, TESObjectREFR::refCount, ObjectRefHandle, a_adjust: GUESS(low)
// kRefCountMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class MagicItem;
class TESBoundObject;
class TESObjectREFR;

extern const std::uint32_t g_invalidHandle219e55c;

// Names a reference; a reference whose count is zero, or none, gets the invalid handle.
class ObjectRefHandle
{
public:
    ObjectRefHandle() {}
    explicit ObjectRefHandle(TESObjectREFR* a_ref);

    std::uint32_t native;  // 00
};

void CreateRefHandle17e640(ObjectRefHandle& a_out, TESObjectREFR* a_ref);  // callee at 0x17e640

class MagicTarget
{
public:
    bool sub_140552E80(MagicItem* a_spell);  // callee at 0x5d1470; whether an effect of the spell is on the target
};

class TESObjectREFR
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual MagicTarget* GetMagicTarget();  // 5D

    std::uint8_t  unk08[0x20];  // 08
    std::uint32_t refCount;     // 28
    std::uint8_t  unk2C[0x4];   // 2C
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");

inline ObjectRefHandle::ObjectRefHandle(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->refCount & TESObjectREFR::kRefCountMask) != 0) {
        CreateRefHandle17e640(*this, a_ref);
    } else {
        native = g_invalidHandle219e55c;
    }
}

class MagicItem
{
public:
    enum class Delivery : std::uint32_t
    {
        kSelf = 0
    };

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual Delivery GetDelivery() const;  // 57

    bool IsValid() const;  // callee at 0x150310
};

class MagicCaster
{
public:
    enum class State : std::uint32_t
    {
        kNone = 0
    };

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual TESObjectREFR* GetCasterObject() const;         // 0B
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void SetCurrentSpellImpl(MagicItem* a_spell);  // 10
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();                                  // 14

    bool CastAt_5cab50(MagicItem* a_spell, TESObjectREFR* a_target, TESBoundObject* a_source, bool a_loadCast);  // compared: 0x5cab50

    bool FindTargets(float a_effectivenessMult, std::uint32_t& a_targetCount, TESBoundObject* a_source, bool a_loadCast, bool a_adjust);  // callee at 0x5caca0
    bool Fire(TESBoundObject* a_source, bool a_playSound);  // callee at 0x5ca880
    void InterruptCast(bool a_depleteEnergy);               // callee at 0x5caae0

    std::uint8_t    unk08[0x18];    // 08
    ObjectRefHandle desiredTarget;  // 20
    std::uint32_t   unk24;          // 24
    MagicItem*      currentSpell;   // 28
    State           state;          // 30
};
static_assert(offsetof(MagicCaster, desiredTarget) == 0x20, "MagicCaster::desiredTarget offset");
static_assert(offsetof(MagicCaster, currentSpell) == 0x28, "MagicCaster::currentSpell offset");
static_assert(offsetof(MagicCaster, state) == 0x30, "MagicCaster::state offset");
