// Source exposure: mixed (the pinned image listing; the merged skyrim_shared/magic/TESSpellList_1f1530.cpp and its sibling source; community headers, CrashLogger PDB names and sibling decompilation code through the included unmapped/support/TESSpellList_1f1ab0.h, labelled there).
// Code origin: adapted from the merged TESSpellList::AddSpell in skyrim_shared/magic/TESSpellList_1f1530.cpp; what differs is read from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140167660.cpp:50 (CC0-1.0), through the merged TESSpellList_1f1530.cpp
// Adapted bodies: TESSpellList::AddLevSpell follows TESSpellList::AddSpell of the merged skyrim_shared/magic/TESSpellList_1f1530.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1f1740 TESSpellList::AddLevSpell
// CI hash: 0x1f1740 ?AddLevSpell@TESSpellList@@QEAA_NPEAVTESLevSpell@@@Z
// operator delete[], a_memory: GUESS(low)
#include "TESSpellList_1f1740.h"

// Gives an array of spells back to the engine heap.
inline void operator delete[](void* a_memory) { MemoryManager::Instance().Deallocate(a_memory, false); }

// Adds a leveled spell that the list does not have yet, behind the others; tells whether it did. The list of the player's own
// actor base is left alone.
// NOTE: original leaves the search loop by moving the index to the end, as TESSpellList::AddSpell does.
bool TESSpellList::AddLevSpell(TESLevSpell* a_lev)
{
    bool added = false;
    if (a_lev) {
        bool found = false;
        if (actorEffects) {
            for (std::uint32_t i = 0; i < actorEffects->numlevSpells; ++i) {
                if (actorEffects->levSpells[i] == a_lev) {
                    found = true;
                    i = actorEffects->numlevSpells;
                }
            }
        }
        if (!found && this != static_cast<TESSpellList*>(g_player3230778->objectReference)) {
            if (!actorEffects) {
                // the memory comes from the global operator new here, not from the one of SpellData
                actorEffects = ::new SpellData;
            }
            TESLevSpell** const spells = new TESLevSpell*[actorEffects->numlevSpells + 1];
            for (std::uint32_t i = 0; i < actorEffects->numlevSpells; ++i) {
                spells[i] = actorEffects->levSpells[i];
            }
            spells[actorEffects->numlevSpells] = a_lev;
            delete[] actorEffects->levSpells;
            actorEffects->levSpells = spells;
            ++actorEffects->numlevSpells;
            added = true;
        }
    }
    return added;
}
