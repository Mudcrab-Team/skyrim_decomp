// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling sources through the origin check; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicMenu_953800, MagicItemList, TESForm, TESShout, TESWordOfPower, PlayerCharacter, ActorValueOwner: STANDIN EXE_RTTI; only what this function uses is declared
// TESForm::formFlags, TESForm::formType, FormType::Shout, TESShout::Variation, TESShout::variations, TESWordOfPower::GetKnown, ActorValueOwner::RestoreActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESShout::GetShoutLevel, MagicItemList::Update_Impl, PlaySound, ActorValue::kDragonSouls: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicMenu_953800::UnlockShout, MagicItemList::Function956c10, MagicEntry, TESShout::Function387e20, TESWordOfPower::Function1e6190, TESWordOfPower::IsUnlocked, PlayerCharacterPrefix953800, Function73e690, Function73e720, kUnlockedBit, TestBit: GUESS(low)
// g_player3230778, g_unlockAllSound197a878, g_unlockWordSound197a888, g_unlockMethod197a8a0: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "MagicMenu_954220.h"

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

enum class FormType : std::uint8_t
{
    Shout = 0x77,
};

class TESForm
{
public:
    static constexpr std::uint32_t kUnlockedBit = 16;

    virtual ~TESForm();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual bool GetKnown() const;  // 17

    std::uint64_t unk08;      // 08
    std::uint32_t formFlags;  // 10
    std::uint32_t formID;     // 14
    std::uint16_t unk18;      // 18
    FormType      formType;   // 1A
};
static_assert(offsetof(TESForm, formType) == 0x1A, "formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESWordOfPower : public TESForm
{
public:
    bool IsUnlocked() const { return TestBit(formFlags, kUnlockedBit); }
    void Function1e6190(bool a_set);  // callee at 0x1e6190
};

class SpellItem;

class TESShout : public TESForm
{
public:
    struct Variation
    {
        TESWordOfPower* word;          // 00
        SpellItem*      spell;         // 08
        float           recoveryTime;  // 10
    };

    int GetShoutLevel();       // callee at 0x387da0
    int Function387e20() const;  // callee at 0x387e20

    std::uint8_t unk20[0x40];    // 20
    Variation    variations[3];  // 60
};
static_assert(offsetof(TESShout, variations) == 0x60, "variations offset");

struct MagicEntry
{
    std::uint8_t unk00[0x18];  // 00
    TESForm*     form;         // 18
};
static_assert(offsetof(MagicEntry, form) == 0x18, "form offset");

class PlayerCharacter;

class MagicItemList
{
public:
    MagicEntry* Function956c10();                       // callee at 0x956c10
    void        Update_Impl(PlayerCharacter* a_player);  // callee at 0x956ef0
};

enum class ActorValue : std::int32_t
{
    kDragonSouls = 0x85,
};

enum class ACTOR_VALUE_MODIFIER : std::int32_t
{
    kPermanent = 0,
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();  // 00
    virtual float GetActorValue(ActorValue a_value) const;  // 01
    virtual float GetPermanentActorValue(ActorValue a_value) const;  // 02
    virtual float GetBaseActorValue(ActorValue a_value) const;  // 03
    virtual void SetBaseActorValue(ActorValue a_value, float a_amount);  // 04
    virtual void ModActorValue(ActorValue a_value, float a_amount);  // 05
    virtual void RestoreActorValue(ACTOR_VALUE_MODIFIER a_modifier, ActorValue a_value, float a_amount);  // 06
};

// The bases of the player in front of its actor values.
class PlayerCharacterPrefix953800
{
public:
    virtual ~PlayerCharacterPrefix953800();  // 00

    std::uint8_t unk08[0xB0];  // 08
};
static_assert(sizeof(PlayerCharacterPrefix953800) == 0xB8, "the actor values follow at 0xB8");

class PlayerCharacter : public PlayerCharacterPrefix953800, public ActorValueOwner
{
};

// The menu with its item list; the merged MagicMenu holds an untyped word there.
class MagicMenu_953800 : public IMenu
{
public:
    void UnlockShout();  // compared: 0x953800

    MagicItemList* itemList;  // 30
};
static_assert(offsetof(MagicMenu_953800, itemList) == 0x30, "itemList offset");

void PlaySound(const char* a_name);     // callee at 0x9920a0
void Function73e690(bool a_firstWord);  // callee at 0x73e690
void Function73e720();                  // callee at 0x73e720

extern PlayerCharacter* g_player3230778;
extern const char g_unlockAllSound197a878[];
extern const char g_unlockWordSound197a888[];
extern const char g_unlockMethod197a8a0[];
