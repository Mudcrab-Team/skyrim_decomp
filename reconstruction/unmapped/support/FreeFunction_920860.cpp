// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x920860 CraftingSubMenus::EnchantConstructMenu::Function920860
// Adapted bodies: none
// item, itemEntry, changes, extraList, enchantment, newExtraList, object, player, soulGemEntry, soulGemObj, reusableKeyword, skill, craftedObject, process, furnitureRef, storyEvent, craftedEvent: GUESS(low)
#include "FreeFunction_920860.h"

// Enchants the selected item with the chosen effects and soul gem, updates player inventory and skills, and notifies listeners.
void CraftingSubMenus::EnchantConstructMenu::Function920860()
{
    CategoryListEntry* const item = selectedItem;
    if (!item || !selectedSoulGem || selectedEffects == 0 || !unk1A0) {
        return;
    }

    InventoryEntryData* const itemEntry = item->data;
    InventoryChanges* const   changes = g_player3230778->GetInventoryChanges();
    EnchantmentItem*          enchantment = nullptr;
    if (changes) {
        ExtraDataList* const extraList = itemEntry->FirstExtraList();
        if (item->filterFlag == 1) {
            enchantment = g_createdObjectManager219e588->AddWeaponEnchantment(&createEffects);
        } else if (item->filterFlag == 4) {
            enchantment = g_createdObjectManager219e588->AddArmorEnchantment(&createEffects);
        }

        ExtraDataList* const newExtraList = changes->EnchantObject(
            itemEntry->object, extraList, enchantment, static_cast<std::uint16_t>(static_cast<std::int32_t>(charge)));
        if (!customName.empty()) {
            RenameItem_Impl(itemEntry, newExtraList, customName.c_str());
        }

        if (extraList && extraList->IsWorn(true, false)) {
            TESBoundObject* const  object = itemEntry->object;
            PlayerCharacter* const player = g_player3230778;
            player->Function6d5ea0(object, extraList, extraList->IsWorn(false, true));
            g_player3230778->Function6d5e30(itemEntry->object, extraList);
        }
    }

    CategoryListEntry* const soulGemEntry = selectedSoulGem;
    TESBoundObject* const    soulGemObj = soulGemEntry->data->object;
    BGSKeyword* const        reusableKeyword = BGSDefaultObjectManager::GetSingleton()->GetObject(BGSDefaultObjectManager::kReusableSoulGem);
    if (!soulGemObj->keywords.HasKeyword(reusableKeyword)) {
        PlayerCharacter* const player = g_player3230778;
        player->RemoveItem(soulGemObj, 1, ITEM_REMOVE_REASON::kRemove, soulGemEntry->data->FirstExtraList(), nullptr, nullptr, nullptr);
    } else {
        soulGemEntry->data->FirstExtraList()->SetSoul(0);
    }

    g_player3230778->AddChange(kChangeFlags);

    const ActorValue skill = static_cast<ActorValue>(furniture->usesSkill);
    if (skill >= ActorValue::kOneHanded && skill <= ActorValue::kEnchanting) {
        g_player3230778->UseSkill(skill, 1.0f, nullptr, 0);
    }

    UpdateCraftingInfo(ActorValue::kEnchanting);
    TESBoundObject* const craftedObject = itemEntry->object;
    ShowItemMessage935d60(craftedObject, 1, true, false, itemEntry->GetDisplayName());

    AIProcess* const process = g_player3230778->currentProcess;
    const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> furnitureRef(
        process->GetOccupiedFurniture());
    const CraftStoryEvent storyEvent(furnitureRef.get(), furnitureRef->GetCurrentLocation(), enchantment);
    BGSStoryEventManager::GetSingleton()->AddEvent(storyEvent);

    const ItemCraftedEvent craftedEvent{ itemEntry->object, false, true, false };
    GetItemCraftedEventSource()->SendEvent(&craftedEvent);

    Function9212b0(true);
    Function9262d0(false);
    view.Invoke(kUpdateItemDisplay1973cb8, nullptr, nullptr, 0);
    PlaySound(kEnchantSound1973ed8);
}
