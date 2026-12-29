// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicItem, GetSpellType, GetNoDualCastModifications, MagicCaster, GetCastingSource, currentSpell, Actor, GetMagicCaster, AIProcess, currentProcess, magicCasters, selectedSpells, MagicSystem, CastingSource, kLeftHand, kRightHand, SpellType, kSpell, kCanDualCastSpell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// SetDualCasting: CRASHLOGGER_PDB(59818@2026.10.24); the function at 0x6d6ad0, with the body of the merged Character_6d6ad0.h
// PlayerCharacter::Function6d6930, kCount, GetSelectedSpell, Function6f6400, Function5ca260, Function38cff0, g_player31df300, g_player3230778, unk<offset>, Slot<number>, the parameters and the locals: GUESS(low); the callee names are those of the merged headers
#pragma once

#include <cstddef>
#include <cstdint>

namespace MagicSystem
{
    enum class CastingSource : std::uint32_t
    {
        kLeftHand = 0,
        kRightHand = 1,
        kCount = 4
    };

    enum class SpellType : std::uint32_t
    {
        kSpell = 0
    };
}

// Partial view of a spell or another thing that works like one.
class MagicItem
{
public:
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
    virtual MagicSystem::SpellType GetSpellType() const;  // 53
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual bool GetNoDualCastModifications() const;  // 5F
};

// Casts the spells of one source, such as a hand.
class MagicCaster
{
public:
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
    virtual MagicSystem::CastingSource GetCastingSource() const;  // 15

    // guess: starts to cast a spell; callee at 0x5ca260
    bool Function5ca260(MagicItem* a_spell, void* a_target, bool a_flag);

    std::uint8_t unk08[0x20];   // 08
    MagicItem*   currentSpell;  // 28
};
static_assert(offsetof(MagicCaster, currentSpell) == 0x28, "MagicCaster::currentSpell offset");

class AIProcess
{
public:
    void Function6f6400(bool a_value);  // callee at 0x6f6400
};

class Actor
{
public:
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
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C

    // The spell chosen for a source.
    MagicItem* GetSelectedSpell(MagicSystem::CastingSource a_source) const { return selectedSpells[static_cast<std::uint32_t>(a_source)]; }

    // Tells the process whether a spell is cast with both hands, unless the spell in the left hand does not allow it.
    // forceinline: the image has this body twice in the function at 0x6d6930, although it also has it on its own at 0x6d6ad0
    __forceinline void SetDualCasting(bool a_dualCasting)
    {
        if (currentProcess && selectedSpells[0] && !selectedSpells[0]->GetNoDualCastModifications()) {
            currentProcess->Function6f6400(a_dualCasting);
        }
    }

    std::uint8_t unk008[0xF0];       // 008
    AIProcess*   currentProcess;     // 0F8
    std::uint8_t unk100[0xA8];       // 100
    MagicCaster* magicCasters[4];    // 1A8
    MagicItem*   selectedSpells[4];  // 1C8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, magicCasters) == 0x1A8, "Actor::magicCasters offset");
static_assert(offsetof(Actor, selectedSpells) == 0x1C8, "Actor::selectedSpells offset");

class PlayerCharacter : public Actor
{
public:
    // Returns whether the cast has begun.
    bool Function6d6930(void* a_target);  // compared: 0x6d6930
};

constexpr std::uint32_t kCanDualCastSpell = 0x4B;

// guess: lets the perks of an actor change a value; callee at 0x38cff0
void Function38cff0(std::uint32_t a_entryPoint, Actor* a_actor, MagicItem* a_spell, float* a_value);

extern Actor*           g_player31df300;  // external: 0x31df300
extern PlayerCharacter* g_player3230778;  // external: 0x3230778
