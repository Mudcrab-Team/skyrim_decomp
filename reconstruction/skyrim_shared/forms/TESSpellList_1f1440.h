// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol-file names through the shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/BaseFormComponent.h for BaseFormComponent.
// TESSpellList, TESSpellList::ClearDataComponent, TESSpellList::actorEffects, TESSpellList::SpellData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpellData::spells, SpellData::levSpells, SpellData::shouts, SpellData::numSpells, SpellData::numlevSpells, SpellData::numShouts, SpellItem, TESLevSpell, TESShout: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SpellData::~SpellData, SpellData::unk24: GUESS(low)
// ReleaseBlock, a_block: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "declarations/BaseFormComponent.h"

class SpellItem;
class TESLevSpell;
class TESShout;

// Hands a block back to the game heap.
// noexcept: the target's exception data has a terminate state covering each of these calls
inline void ReleaseBlock(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

class TESSpellList : public BaseFormComponent
{
public:
    struct SpellData
    {
        // The three arrays go back to the game heap; what they point to is owned elsewhere.
        ~SpellData()
        {
            ReleaseBlock(spells);
            ReleaseBlock(levSpells);
            ReleaseBlock(shouts);
        }

        SpellItem**   spells;        // 00
        TESLevSpell** levSpells;     // 08
        TESShout**    shouts;        // 10
        std::uint32_t numSpells;     // 18
        std::uint32_t numlevSpells;  // 1C
        std::uint32_t numShouts;     // 20
        std::uint32_t unk24;         // 24
    };
    static_assert(sizeof(SpellData) == 0x28, "SpellData size");

    void ClearDataComponent() override;  // 02; compared: 0x1f1440

    SpellData* actorEffects;  // 08
};
static_assert(sizeof(TESSpellList) == 0x10, "TESSpellList size");
