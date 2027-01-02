// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community declarations through the merged units named in the header).
// Code origin: original reconstruction from the pinned image listing.
// 0x9278f0 Function9278f0
// Adapted bodies: none
#include "FreeFunction_9278f0.h"

// Works out the potion or the poison that the chosen ingredients make and shows it in the menu.
void Function9278f0(AlchemyMenu_9278f0* a_menu)
{
    CreatedItemPtr_9278f0 result;
    if (a_menu->selectedIndexes.size >= 2) {
        // The effects of all chosen ingredients, the costliest first.
        EffectRefs_9278f0 refs;
        for (std::uint32_t i = 0; i < a_menu->selectedIndexes.size; ++i) {
            const Ingredient_9278f0* const ingredient = a_menu->ingredientEntries[a_menu->selectedIndexes[i]].ingredient->object;
            for (std::uint32_t j = 0; j < ingredient->effects.size; ++j) {
                const EffectRef_9278f0 ref{ a_menu->selectedIndexes[i], j };
                std::int32_t           place = kNone_9278f0;
                if (refs.size == 0) {
                    place = 0;
                } else {
                    std::int32_t low = 0;
                    std::int32_t high = refs.size - 1;
                    while (low <= high && place == kNone_9278f0) {
                        const std::int32_t         middle = low + ((high - low) >> 1);
                        const Effect_9278f0* const other = a_menu->GetEffect(refs[middle]);
                        const Effect_9278f0* const effect = a_menu->GetEffect(ref);
                        const int                  order = Compare_9278f0(effect, other);
                        if (order < 0) {
                            low = middle + 1;
                        } else if (order > 0) {
                            high = middle - 1;
                        } else {
                            place = middle;
                        }
                    }
                    if (place == kNone_9278f0) {
                        place = low;
                    }
                }
                refs.Insert(place, ref);
            }
        }
        a_menu->potionCreationData.AddUsableEffects(refs);

        Effects_9278f0 effects;
        a_menu->potionCreationData.GetEffects(effects, true, a_menu->playerHasPurityPerk);
        if (effects.size) {
            const bool         poison = effects.data[0].IsHostile();
            PerkVisitor_9278f0 visitor(poison);
            VisitEffects_9278f0(effects, visitor);
            if (poison) {
                g_createdItems_9278f0->CreatePoison(result, effects);
            } else {
                g_createdItems_9278f0->CreatePotion(result, effects);
            }
        }

        // Without a known result the menu shows the item for an unknown potion.
        if (!result.item) {
            CreatedItem_9278f0* const unknown = a_menu->unknownPotion;
            if (unknown) {
                if (unknown->IsTemporary() && unknown->formType == kPotionType_9278f0) {
                    g_createdItems_9278f0->IncRef(unknown);
                }
                result.item = unknown;
            }
        }
    }
    ShowPotion_9278f0(a_menu, result.item);
}
