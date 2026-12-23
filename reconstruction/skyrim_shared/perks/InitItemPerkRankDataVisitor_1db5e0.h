// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x38e540 (reconstruction/skyrim_shared/perks/BGSEntryPointFunctionDataSpellItem_38e540.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InitItemPerkRankDataVisitor, PerkRankVisitor, BGSPerk: EXE_RTTI; the image keeps the first in an unnamed namespace, which would hide it from the compare here
// PerkRankData, PerkRankData::perk, PerkRankData::currentRank: CRASHLOGGER_PDB(59818@2026.10.24)
// PerkRankVisitor::Visit, InitItemPerkRankDataVisitor::InitItemPerkRankDataVisitor, InitItemPerkRankDataVisitor::owner, PerkRankData::formID, PerkRankData::ResolvePerk, a_formID, kContinue, a_rank, a_owner, a_index, a_compileIndex: GUESS(low); the PDB calls the compared function a destructor, but it is the only virtual and does the visit
// AddCompileIndex38e540, LookupFormByID38e540: GUESS(low); as the twin declares them
// GetOwnerFile1db5e0: GUESS(low); free spelling of TESForm::GetFile (skyrim_shared/forms/TESForm_1e5ae0.h). The twin passes a file here, but the callee takes a form
// TESForm, TESFile: from the merged header of the twin
#pragma once

#include <cstdint>

#include "skyrim_shared/perks/BGSEntryPointFunctionDataSpellItem_38e540.h"

TESFile* GetOwnerFile1db5e0(const TESForm* a_owner, std::int32_t a_index);      // callee at 0x1e5ae0
void     AddCompileIndex38e540(std::uint32_t& a_formID, void* a_compileIndex);  // callee at 0x1e6d00
TESForm* LookupFormByID38e540(std::uint32_t a_formID);                          // callee at 0x1e5860

class BGSPerk : public TESForm
{
};

// A perk and its rank; until the forms are linked, the perk is still a form ID.
struct PerkRankData
{
    union
    {
        std::uint32_t formID;  // 00
        BGSPerk*      perk;    // 00
    };
    std::uint8_t currentRank;  // 08

    // Replaces a stored form ID with the perk it refers to, when there is an ID and an owner.
    void ResolvePerk(std::uint32_t a_formID, TESForm* a_owner)
    {
        if (a_formID != 0 && a_owner != nullptr) {
            AddCompileIndex38e540(a_formID, GetOwnerFile1db5e0(a_owner, -1));
            perk = dynamic_cast<BGSPerk*>(LookupFormByID38e540(a_formID));
        }
    }
};
static_assert(sizeof(PerkRankData) == 0x10, "PerkRankData size");

// Called for each entry of a perk list until it says to stop.
class PerkRankVisitor
{
public:
    enum Result : std::uint32_t
    {
        kStop,
        kContinue
    };

    virtual Result Visit(PerkRankData* a_rank) = 0;  // 00
};

// Replaces the form IDs of a perk list by the perks.
class InitItemPerkRankDataVisitor : public PerkRankVisitor
{
public:
    explicit InitItemPerkRankDataVisitor(TESForm* a_owner);

    Result Visit(PerkRankData* a_rank) override;  // compared: 0x1db5e0

    TESForm* owner;  // 08, guess: the form that owns the list
};
static_assert(sizeof(InitItemPerkRankDataVisitor) == 0x10, "visitor size");
