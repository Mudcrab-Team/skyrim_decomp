// Source exposure: mixed (community headers; sibling-build symbol names; names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/magic/IngredientItem_14efd0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// IngredientItem, IngredientItem::AddChange, IngredientItem::knownEffectFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view of the class in skyrim_shared/magic/IngredientItem_14efd0.h, which cannot be included because it defines this function inline
// IngredientItem::ChangeFlags, IngredientItem::ChangeFlags::ChangeFlag, IngredientItem::ChangeFlags::kIngredientUse: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IngredientItem::LearnNextIngredientEffect: SYMBOLS(tesv-2013-map) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name as in that header, body adapted from the file named in the .cpp
// IngredientItem::GetIngredientEffectLearned: SYMBOLS(tesv-2013-map)
// IngredientItem::unk00, IngredientItem::unk01, IngredientItem::unk02, IngredientItem::unk03, IngredientItem::unk04, IngredientItem::unk05, IngredientItem::unk06, IngredientItem::unk07, IngredientItem::unk08, IngredientItem::unk09, IngredientItem::unk08Data, changeFlags, learned: GUESS(low)
// index: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); generic name the sibling also declares, not taken from it
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of an ingredient: what learning its next effect touches.
class IngredientItem
{
public:
    struct ChangeFlags
    {
        enum ChangeFlag : std::uint32_t
        {
            kIngredientUse = static_cast<std::uint32_t>(1) << 31
        };
    };

    virtual void unk00();
    virtual void unk01();
    virtual void unk02();
    virtual void unk03();
    virtual void unk04();
    virtual void unk05();
    virtual void unk06();
    virtual void unk07();
    virtual void unk08();
    virtual void unk09();
    virtual bool AddChange(std::uint32_t changeFlags);  // 0A

    // Returns whether bit index of the known-effect flags is set.
    bool GetIngredientEffectLearned(std::uint32_t index) const
    {
        return (knownEffectFlags & (1u << index)) != 0;
    }

    // Finds the first of the four effects that is not known yet, sets its bit, records the change and returns
    // the index of the effect. Returns all ones when every effect is known.
    std::uint32_t LearnNextIngredientEffect();  // compared: 0x14ef80

    std::uint8_t  unk08Data[0x130];  // 008
    std::uint16_t knownEffectFlags;  // 138
};
static_assert(offsetof(IngredientItem, knownEffectFlags) == 0x138, "known effect flags offset");
