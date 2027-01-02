// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations through the merged units named below).
// Code origin: original reconstruction from the pinned image listing; the member order of the effect, the menu and the potion data follows the merged skyrim_shared/magic/Effect_148a60.h and skyrim/interface/AlchemyMenu_9190e0.h.
// magnitude, area, duration, baseEffect, cost, conditions, formType, selectedIndexes, ingredientEntries, potionCreationData, usableEffectsMaps, playerHasPurityPerk: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function9278f0, Actor_9278f0, EffectSetting_9278f0, Condition_9278f0, kNone_9278f0, Effect_9278f0, EffectList_9278f0, Ingredient_9278f0, InventoryEntry_9278f0, MenuEntry_9278f0, ArraySize_9278f0, ScrapStorage_9278f0, ScrapAllocator_9278f0, EffectRef_9278f0, EffectRefs_9278f0, HeapStorage_9278f0, Effects_9278f0, Player_9278f0, g_player_9278f0, Visit_9278f0, EffectVisitor_9278f0, PerkVisitor_9278f0, VisitEffects_9278f0, CreatedItem_9278f0, CreatedItemPtr_9278f0, CreatedItems_9278f0: GUESS(low)
// g_createdItems_9278f0, kPotionType_9278f0, Selection_9278f0, MenuEntries_9278f0, PotionData_9278f0, AlchemyMenu_9278f0, Compare_9278f0, ShowPotion_9278f0, Allocator, Allocate, InsertOne, Free, Insert, At, First, FindEffect, GetEffect, GetIngredient, GetCost, IsHostile, IsTemporary, Visit, CreatePotion, CreatePoison, IncRef, DecRef, AddUsableEffects, GetEffects, data, capacity, size, storage, ingredient, effect, effects, object, item, heap, local, isLocal, craftingPoison, unknownPotion, kStop: GUESS(low)
// kContinue, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Actor_9278f0;
struct EffectSetting_9278f0;
struct Condition_9278f0;

constexpr std::int32_t kNone_9278f0 = -1;  // no place in an array

// One effect of an ingredient or a potion.
class Effect_9278f0
{
public:
    ~Effect_9278f0();                             // callee at 0x148380
    float GetCost(Actor_9278f0* a_caster) const;  // callee at 0x148a60
    bool  IsHostile() const;                      // callee at 0x1489c0

    float                 magnitude;   // 00
    std::uint32_t         area;        // 04
    std::uint32_t         duration;    // 08
    std::uint32_t         unk0C;       // 0C
    EffectSetting_9278f0* baseEffect;  // 10
    float                 cost;        // 18
    std::uint32_t         unk1C;       // 1C
    Condition_9278f0*     conditions;  // 20
};
static_assert(sizeof(Effect_9278f0) == 0x28, "Effect_9278f0 size");

// The effects of an ingredient, by pointer.
struct EffectList_9278f0
{
    // The effect at a position, or nothing when the list is shorter.
    Effect_9278f0* At(std::uint32_t a_index) const
    {
        if (a_index < size) {
            Effect_9278f0** const first = data;
            return first[a_index];
        }
        return nullptr;
    }

    Effect_9278f0** data;      // 00
    std::uint32_t   capacity;  // 08
    std::uint32_t   unk0C;     // 0C
    std::uint32_t   size;      // 10
};
static_assert(sizeof(EffectList_9278f0) == 0x18, "EffectList_9278f0 size");

// An ingredient. Partial view.
struct Ingredient_9278f0
{
    std::uint64_t     unk00[11];  // 00
    EffectList_9278f0 effects;    // 58
};
static_assert(offsetof(Ingredient_9278f0, effects) == 0x58, "Ingredient_9278f0::effects offset");

// An item of the player's inventory. Partial view.
struct InventoryEntry_9278f0
{
    Ingredient_9278f0* object;  // 00
};

// One ingredient that the menu shows.
struct MenuEntry_9278f0
{
    InventoryEntry_9278f0* ingredient;  // 00
    std::uint64_t          unk08;       // 08
};
static_assert(sizeof(MenuEntry_9278f0) == 0x10, "MenuEntry_9278f0 size");

// The number of elements of an array, with the steps that need no element type.
class ArraySize_9278f0
{
public:
    ArraySize_9278f0();   // callee at 0xce0970
    ~ArraySize_9278f0();  // callee at 0xce0ca0

    // What gives an array its memory.
    class Allocator
    {
    public:
        virtual ~Allocator() {}
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_size) = 0;
    };

    bool InsertOne(const Allocator& a_allocator, void* a_data, std::uint32_t a_capacity, std::uint32_t a_index, std::uint32_t a_elementSize);  // callee at 0xce0ab0

    std::uint32_t size;  // 00
};

// A block of the scrap heap.
class ScrapStorage_9278f0
{
public:
    ScrapStorage_9278f0() : unk00(nullptr), data(nullptr), capacity(0) {}
    void Free();  // callee at 0xce11f0

    void*         unk00;     // 00
    void*         data;      // 08
    std::uint32_t capacity;  // 10
};

// Gives an array memory of the scrap heap.
class ScrapAllocator_9278f0 : public ArraySize_9278f0::Allocator
{
public:
    explicit ScrapAllocator_9278f0(ScrapStorage_9278f0* a_storage) : storage(a_storage) {}
    bool Allocate(std::uint32_t a_count, std::uint32_t a_size) override;

    ScrapStorage_9278f0* storage;  // 08
};

// One effect of one of the menu's ingredients.
struct EffectRef_9278f0
{
    std::uint32_t ingredient;  // 00
    std::uint32_t effect;      // 04
};

// Chosen effects in the order of their cost.
class EffectRefs_9278f0 : public ScrapStorage_9278f0, public ArraySize_9278f0
{
public:
    ~EffectRefs_9278f0()
    {
        if (data) {
            Free();
            size = 0;
        }
    }

    const EffectRef_9278f0& operator[](std::uint32_t a_index) const { return static_cast<const EffectRef_9278f0*>(data)[a_index]; }

    // Puts a copy at a position and moves the later ones up; the target tests for no position here.
    void Insert(std::int32_t a_index, const EffectRef_9278f0& a_ref)
    {
        if (a_index != kNone_9278f0) {
            if (InsertOne(ScrapAllocator_9278f0(this), data, capacity, a_index, sizeof(EffectRef_9278f0))) {
                EffectRef_9278f0& slot = static_cast<EffectRef_9278f0*>(data)[static_cast<std::uint32_t>(a_index)];
                slot.ingredient = a_ref.ingredient;
                slot.effect = a_ref.effect;
            }
        }
    }
};
static_assert(sizeof(EffectRefs_9278f0) == 0x20, "EffectRefs_9278f0 size");

// A block of the game's heap.
class HeapStorage_9278f0
{
public:
    HeapStorage_9278f0();   // callee at 0xce0cb0
    ~HeapStorage_9278f0();  // callee at 0xce0f30
    void Free();            // callee at 0xce0ed0

    Effect_9278f0* data;      // 00
    std::uint32_t  capacity;  // 08
};

// The effects of a new potion.
class Effects_9278f0 : public HeapStorage_9278f0, public ArraySize_9278f0
{
public:
    ~Effects_9278f0()
    {
        if (data) {
            Effect_9278f0* const first = data;
            const std::uint32_t  count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                first[i].~Effect_9278f0();
            }
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(Effects_9278f0) == 0x18, "Effects_9278f0 size");

// The player. Partial view.
struct Player_9278f0
{
    std::uint8_t unk000[0xBEB];       // 000
    std::uint8_t unkBEB : 7;          // BEB
    std::uint8_t craftingPoison : 1;  // BEB
};

extern Player_9278f0* g_player_9278f0;  // data at 0x3230778

// Whether a walk goes on.
enum class Visit_9278f0 : std::uint32_t
{
    kStop = 0,
    kContinue = 1
};

// Is shown effects one by one.
class EffectVisitor_9278f0
{
public:
    virtual ~EffectVisitor_9278f0() {}
    virtual Visit_9278f0 Visit(Effect_9278f0& a_effect) = 0;
};

// Applies the player's perks to the effects; while it lives the player is marked as making a poison or not.
class PerkVisitor_9278f0 : public EffectVisitor_9278f0
{
public:
    explicit PerkVisitor_9278f0(bool a_poison) { g_player_9278f0->craftingPoison = a_poison; }
    ~PerkVisitor_9278f0() override { g_player_9278f0->craftingPoison = false; }
    Visit_9278f0 Visit(Effect_9278f0& a_effect) override;
};

// Shows the effects to a visitor until it stops.
inline void VisitEffects_9278f0(const Effects_9278f0& a_effects, EffectVisitor_9278f0& a_visitor)
{
    if (a_effects.size) {
        Effect_9278f0*       effect = a_effects.data;
        Effect_9278f0* const end = effect + a_effects.size;
        for (; effect != end; ++effect) {
            if (a_visitor.Visit(*effect) != Visit_9278f0::kContinue) {
                break;
            }
        }
    }
}

// An item the player made. Partial view.
struct CreatedItem_9278f0
{
    bool IsTemporary() const;  // callee at 0x1e6010

    std::uint16_t unk00[13];  // 00
    std::uint8_t  formType;   // 1A
};

class CreatedItemPtr_9278f0;

// Counts the items the player made.
class CreatedItems_9278f0
{
public:
    void CreatePotion(CreatedItemPtr_9278f0& a_item, const Effects_9278f0& a_effects);  // callee at 0x63f270
    void CreatePoison(CreatedItemPtr_9278f0& a_item, const Effects_9278f0& a_effects);  // callee at 0x63f320
    void IncRef(CreatedItem_9278f0* a_item);                                            // callee at 0x63f540
    void DecRef(CreatedItem_9278f0* a_item);                                            // callee at 0x63f650
};

extern CreatedItems_9278f0* g_createdItems_9278f0;  // data at 0x219e588

constexpr std::uint8_t kPotionType_9278f0 = 0x2E;

// One owner of an item the player made.
class CreatedItemPtr_9278f0
{
public:
    CreatedItemPtr_9278f0() : item(nullptr) {}
    ~CreatedItemPtr_9278f0()
    {
        CreatedItem_9278f0* const old = item;
        if (old && old->IsTemporary() && old->formType == kPotionType_9278f0) {
            g_createdItems_9278f0->DecRef(old);
        }
    }

    CreatedItem_9278f0* item;  // 00
};

// The player's choice: a few indexes are kept in the object itself.
class Selection_9278f0
{
public:
    const std::uint32_t* First() const { return isLocal ? local : heap; }
    const std::uint32_t& operator[](std::uint32_t a_index) const { return First()[a_index]; }

    std::uint32_t capacity : 31;  // 00
    std::uint32_t isLocal : 1;    // 00
    union
    {
        std::uint32_t* heap;
        std::uint32_t  local[4];
    };                   // 08
    std::uint32_t size;  // 18
};

// The ingredients that the menu shows.
struct MenuEntries_9278f0
{
    const MenuEntry_9278f0& operator[](std::uint32_t a_index) const
    {
        const MenuEntry_9278f0* const first = data;
        return first[a_index];
    }

    MenuEntry_9278f0* data;      // 00
    std::uint32_t     capacity;  // 08
    std::uint32_t     unk0C;     // 0C
    std::uint32_t     size;      // 10
};
static_assert(sizeof(MenuEntries_9278f0) == 0x18, "MenuEntries_9278f0 size");

// Works out what the chosen ingredients make.
struct PotionData_9278f0
{
    void AddUsableEffects(const EffectRefs_9278f0& a_refs);                                    // callee at 0x923da0
    void GetEffects(Effects_9278f0& a_effects, bool a_unk1, bool a_purity);              // callee at 0x922b60

    std::uint64_t       usableEffectsMaps[3];  // 00
    MenuEntries_9278f0* ingredientEntries;     // 18
};
static_assert(sizeof(PotionData_9278f0) == 0x20, "PotionData_9278f0 size");

// The menu of the alchemy table. Partial view.
struct AlchemyMenu_9278f0
{
    // The ingredient at a position, or nothing when the menu shows fewer.
    const Ingredient_9278f0* GetIngredient(const std::uint32_t& a_index) const
    {
        const std::uint32_t count = ingredientEntries.size;
        return a_index < count ? ingredientEntries[a_index].ingredient->object : nullptr;
    }

    // The effect that a reference stands for, or nothing.
    const Effect_9278f0* GetEffect(const EffectRef_9278f0& a_ref) const { return FindEffect(GetIngredient(a_ref.ingredient), a_ref); }

    static const Effect_9278f0* FindEffect(const Ingredient_9278f0* a_ingredient, const EffectRef_9278f0& a_ref)
    {
        const EffectList_9278f0* const effects = &a_ingredient->effects;  // only followed when there is an ingredient
        const bool                     known = a_ingredient != nullptr;
        if (!known) {
            return nullptr;
        }
        return effects->At(a_ref.effect);
    }

    std::uint64_t       unk000[32];           // 000
    MenuEntries_9278f0  ingredientEntries;    // 100
    Selection_9278f0    selectedIndexes;      // 118
    PotionData_9278f0   potionCreationData;   // 138
    std::uint64_t       unk158[4];            // 158
    CreatedItem_9278f0* unknownPotion;        // 178
    std::uint64_t       unk180[3];            // 180
    bool                playerHasPurityPerk;  // 198
};
static_assert(offsetof(AlchemyMenu_9278f0, selectedIndexes) == 0x118, "AlchemyMenu_9278f0::selectedIndexes offset");
static_assert(offsetof(AlchemyMenu_9278f0, unknownPotion) == 0x178, "AlchemyMenu_9278f0::unknownPotion offset");
static_assert(offsetof(AlchemyMenu_9278f0, playerHasPurityPerk) == 0x198, "AlchemyMenu_9278f0::playerHasPurityPerk offset");

// Gives 1 when the first effect costs more, -1 when it costs less, and 0 when both cost the same.
inline int Compare_9278f0(const Effect_9278f0* a_first, const Effect_9278f0* a_second)
{
    const float first = a_first->GetCost(nullptr);
    const float second = a_second->GetCost(nullptr);
    if (first > second) {
        return 1;
    }
    if (first < second) {
        return -1;
    }
    return 0;
}

void ShowPotion_9278f0(AlchemyMenu_9278f0* a_menu, CreatedItem_9278f0* a_item);  // callee at 0x9265a0

void Function9278f0(AlchemyMenu_9278f0* a_menu);  // compared: 0x9278f0
