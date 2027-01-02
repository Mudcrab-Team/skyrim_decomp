// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x91f1b0 FreeFunction91f1b0_ns::EnchantConstructMenu::Function91f1b0
// Adapted bodies: none
#include "FreeFunction_91f1b0.h"

namespace
{
    constexpr std::uint32_t kDisenchantKinds = 0xA;
    constexpr std::uint32_t kEffectWeapon = 0x10;
    constexpr std::uint32_t kSoulGem = 0x40;
    constexpr std::uint32_t kMessageBoxType = 0x19;
    constexpr std::uint32_t kMessageBoxUnk48 = 4;
}

// Handles selecting an entry in the enchanting construct menu, including disenchant confirmation, charge validation, and magnitude slider setup.
void FreeFunction91f1b0_ns::EnchantConstructMenu::Function91f1b0(std::uint32_t a_index)
{
    if (a_index >= listEntries.size) {
        return;
    }

    PlaySound9920a0(listEntries[a_index]->selected ? g_sound1973eb8 : g_sound1973cd0);

    if ((listEntries[a_index]->filterFlag & kDisenchantKinds) != 0) {
        if (!listEntries[a_index]->enabled) {
            ShowNotification991a30(g_text20b0040, nullptr, true);
            Function5e9ae0()->PlayMenuSound();
            return;
        }
        Function91f8e0();
        listEntries[a_index]->selected = true;
        Function918960(listEntries, false);

        MessageBoxData* const msg = new MessageBoxData();
        msg->bodyText.Set(g_text20b0010, 0);
        msg->buttonText.AddText(g_text20abc90);
        msg->buttonText.AddText(g_text20abca8);
        msg->callback = new DisenchantCallback(this);
        msg->type = kMessageBoxType;
        msg->unk48 = kMessageBoxUnk48;
        QueueMessageBox962a90(msg);
        return;
    }

    if (!Function928d50(a_index, true)) {
        return;
    }

    filterFlag = selected.Function925130(listEntries[a_index]);
    CategoryListEntry* const entry = listEntries[a_index].get();

    InventoryEntryData* preview = nullptr;
    if (selected.item) {
        preview = new InventoryEntryData(*selected.item->GetData());
        preview->SetCountDelta(1);
        if (preview->IsWorn()) {
            preview->Function22a2c0(nullptr, true, true);
            preview->Function22a2c0(nullptr, false, true);
        }
    }
    Function9262d0(preview);
    Function9272d0();

    if (entry->selected && (entry->filterFlag == kEffectWeapon || entry->filterFlag == kSoulGem)) {
        if (!HasEnoughCharge()) {
            for (std::uint32_t i = 0; i < selected.effects.size; ++i) {
                selected.effects[i]->magnitude = 1.0f;
            }
            Function9272d0();
        }
        if (!HasEnoughCharge()) {
            ShowNotification991a30(g_text20b0070, nullptr, true);
            Function5e9ae0()->PlayMenuSound();
            filterFlag = selected.Function925130(listEntries[a_index]);
            Function9272d0();
        }
    }

    Function928890();
    Function927750(filterFlag, false);
    Function918960(listEntries, false);
    Function9280e0();

    if (entry->selected && entry->filterFlag == kEffectWeapon) {
        if (a_index < listEntries.size) {
            EnchantmentEntry* const enchEntry = static_cast<EnchantmentEntry*>(listEntries[a_index].get());
            if (enchEntry->filterFlag == kEffectWeapon) {
                if (enchEntry->maxMagnitude > 1.0f) {
                    sliderEnchantmentIndex = a_index;
                    Function928890();
                    sliderValue = enchEntry->magnitude;
                    float step = 1.0f;
                    if (enchEntry->maxMagnitude > g_threshold20bab00) {
                        step = g_step1b5be80;
                    } else if (enchEntry->maxMagnitude > g_threshold20baae8) {
                        step = g_step1b5be6c;
                    } else if (enchEntry->maxMagnitude > g_threshold20baad0) {
                        step = g_step1b5be44;
                    }
                    GFxValue args[4] = {
                        GFxValue(enchEntry->maxMagnitude),
                        GFxValue(g_minSlider1b5be38),
                        GFxValue(static_cast<double>(sliderValue)),
                        GFxValue(step),
                    };
                    craftingMenu.Invoke(g_string1973ec8, nullptr, args, 4);
                    sliderOpen = true;
                }
            }
        }
    }
}
