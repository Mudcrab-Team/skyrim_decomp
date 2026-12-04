// Source exposure: mixed (community headers; the image's run-time type information and setting names; the pinned image listing).
// Code origin: original; the listing, CommonLibSSE-NG declarations and the image's class names only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatObject, CombatInventoryItem, CombatInventoryItemMagic, CombatInventoryItemMagicT, CombatInventoryItemScroll, CombatInventoryItemPotion, CombatInventoryItemStaff, CombatInventoryItemShout, CombatMagicCaster, CombatMagicCasterArmor, CombatMagicCasterBoundItem, CombatMagicCasterCloak, CombatMagicCasterInvisibility, CombatMagicCasterParalyze, CombatMagicCasterReanimate, CombatMagicCasterStagger, CombatMagicCasterSummon: EXE_RTTI
// CombatInventoryItem::CATEGORY, CombatInventoryItem::CATEGORY::kTotal, GetCategory, item, itemScore, unk1C, minRange, maxRange, tacticalDuration, power, currentAV, effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fCombatMagicTacticalDuration, fCombatParalyzeTacticalDuration: OBSERVED; the names of the game settings whose values these globals hold
// CombatInventoryItem::kMagicLasting, CombatInventoryItem::kMagicTactical, GetTacticalDuration, Slot01 through Slot0A, unk08, unk20, unk44: GUESS(low)
#pragma once

#include <cstdint>

extern float fCombatMagicTacticalDuration;
extern float fCombatParalyzeTacticalDuration;

class CombatObject
{
public:
    virtual ~CombatObject();

    std::uint64_t unk08;  // 08
};

class CombatInventoryItem : public CombatObject
{
public:
    enum class CATEGORY
    {
        kTotal = 7
    };

    // guess: the two magic categories; the community declaration names only the count
    static constexpr CATEGORY kMagicLasting = static_cast<CATEGORY>(4);
    static constexpr CATEGORY kMagicTactical = static_cast<CATEGORY>(5);

    virtual void     Slot01();
    virtual void     Slot02();
    virtual void     Slot03();
    virtual void     Slot04();
    virtual void     Slot05();
    virtual void     Slot06();
    virtual void     Slot07();
    virtual void     Slot08();
    virtual void     Slot09();
    virtual void     Slot0A();
    virtual CATEGORY GetCategory() = 0;  // 0B

    void*         item;       // 10
    float         itemScore;  // 18
    std::uint32_t unk1C;      // 1C
    std::uint8_t  unk20[0x10];  // 20
};
static_assert(sizeof(CombatInventoryItem) == 0x30, "CombatInventoryItem size");

class CombatInventoryItemMagic : public CombatInventoryItem
{
public:
    float         minRange;          // 30
    float         maxRange;          // 34
    float         tacticalDuration;  // 38
    float         power;             // 3C
    float         currentAV;         // 40
    std::uint32_t unk44;             // 44
    void*         effect;            // 48
};
static_assert(sizeof(CombatInventoryItemMagic) == 0x50, "CombatInventoryItemMagic size");

class CombatInventoryItemScroll : public CombatInventoryItemMagic
{
};

class CombatInventoryItemPotion : public CombatInventoryItemMagic
{
};

class CombatInventoryItemStaff : public CombatInventoryItemMagic
{
};

class CombatInventoryItemShout : public CombatInventoryItemMagic
{
};

// Each caster names the setting its items' tactical duration is measured against.
class CombatMagicCaster
{
public:
    static float GetTacticalDuration() { return fCombatMagicTacticalDuration; }
};

class CombatMagicCasterArmor : public CombatMagicCaster
{
};

class CombatMagicCasterBoundItem : public CombatMagicCaster
{
};

class CombatMagicCasterCloak : public CombatMagicCaster
{
};

class CombatMagicCasterInvisibility : public CombatMagicCaster
{
};

class CombatMagicCasterParalyze : public CombatMagicCaster
{
public:
    static float GetTacticalDuration() { return fCombatParalyzeTacticalDuration; }
};

class CombatMagicCasterReanimate : public CombatMagicCaster
{
};

class CombatMagicCasterStagger : public CombatMagicCaster
{
};

class CombatMagicCasterSummon : public CombatMagicCaster
{
};

// The magic item of an inventory kind cast by one kind of caster.
template <class ITEM, class CASTER>
class CombatInventoryItemMagicT : public ITEM
{
public:
    // guess: an effect shorter than the caster's tactical duration makes the item tactical
    CombatInventoryItem::CATEGORY GetCategory() override
    {
        return this->tacticalDuration < CASTER::GetTacticalDuration() ? CombatInventoryItem::kMagicTactical :
                                                                         CombatInventoryItem::kMagicLasting;
    }
};
