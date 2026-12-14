// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0x27f830 TESObjectBOOK::InitializeData
// 0x280540 TESObjectBOOK::LoadGame
// 0x2804e0 TESObjectBOOK::SaveGame
// 0x280210 TESObjectBOOK::GetActivateText
// 0x27ff40 TESObjectBOOK::GetSpell
// 0x27ff60 TESObjectBOOK::Function27ff60
// Adapted bodies: none
#include "TESObjectBOOK.h"

// Not compared: defined so that the compiler emits the vftable (cookbook rule 14).
TESObjectBOOK::TESObjectBOOK()
{
}

// RVA 0x27f830, 28 bytes
void TESObjectBOOK::InitializeData()
{
    data = 0;
    teaches.spell = nullptr;
    inventoryModel = nullptr;
    TESForm::InitializeData();
}

// RVA 0x280540, 77 bytes
void TESObjectBOOK::LoadGame(BGSLoadFormBuffer* a_buf)
{
    TESForm::LoadGame(a_buf);
    LoadBaseSubobject(unk88, a_buf);
    if ((a_buf->changeFlags & 0x60) != 0) {
        a_buf->LoadDataEndian(&data, 1, 1);
    }
}

// RVA 0x2804e0, 85 bytes
void TESObjectBOOK::SaveGame(BGSSaveFormBuffer* a_buf)
{
    TESForm::SaveGame(a_buf);
    SaveBaseSubobject(unk88, a_buf);
    if ((a_buf->unk1B & 0x60) != 0) {
        a_buf->SaveDataEndian(&data, 1, 1, 0);
    }
}

// RVA 0x280210, 121 bytes
bool TESObjectBOOK::GetActivateText(TESObjectREFR* a_activator, BSString& a_dst)
{
    const char* verb;
    if ((data & 0x4) == 0 || teaches.spell == nullptr) {
        verb = g_activateVerbPlain;
    } else {
        verb = a_activator->IsCrimeToActivate() ? g_activateVerbSteal : g_activateVerbTake;
    }
    const char* displayName = a_activator->GetDisplayFullName();
    FormatString(a_dst, "%s\n%s", verb, displayName);
    return true;
}

SpellItem* TESObjectBOOK::GetSpell()
{
    if ((data & 0x4) != 0) {
        return teaches.spell;
    }
    return nullptr;
}

// RVA 0x27ff60, 100 bytes
void TESObjectBOOK::Function27ff60(SpellItem* a_spell)
{
    std::uint8_t* flags = reinterpret_cast<std::uint8_t*>(&data);
    if (a_spell != nullptr) {
        teaches.spell = a_spell;
        *flags |= 4;
        int i = 0;
        do {
            if (static_cast<std::uint32_t>(i) <= 0u) {
                Function280ea0(flags, i, 0);
            }
            ++i;
        } while (i < 4);
    } else {
        std::uint8_t low = *flags;
        if ((low & 4) != 0) {
            teaches.spell = nullptr;
            low &= ~4;
            *flags = low;
        }
    }
}
