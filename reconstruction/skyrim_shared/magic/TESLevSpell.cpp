// Code origin: original; the listing and community declarations only
// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x272ee0 TESLevSpell::SaveGame
// 0x272f20 TESLevSpell::LoadGame
// 0x272f60 TESLevSpell::Revert
// 0x272ec0 TESLevSpell::GetCanContainFormsOfType
// 0x273274 TESLevSpell secondary destructor adjustor
// CI hash: 0x273274 ??_ETESLevSpell@@WDA@EAAPEAXI@Z
// TESLevSpell::~TESLevSpell: GUESS(low) STANDIN; empty body defined so the secondary-base destructor adjustor is emitted
#include "TESLevSpell.h"

// Empty stand-in body; it makes the compiler emit the secondary-base vtable and the destructor
// adjustor thunk that is compared at 0x273274 (cookbook rule 25).
TESLevSpell::~TESLevSpell()
{
}

// TESLeveledList is a secondary base at offset 0x30, so the base calls take this + 0x30.
void TESLevSpell::SaveGame(BGSSaveFormBuffer* a_buf)
{
    TESForm::SaveGame(a_buf);
    TESLeveledList::SaveGame(a_buf);
}

void TESLevSpell::LoadGame(BGSLoadFormBuffer* a_buf)
{
    TESForm::LoadGame(a_buf);
    TESLeveledList::LoadGame(a_buf);
}

void TESLevSpell::Revert(BGSLoadFormBuffer* a_buf)
{
    TESForm::Revert(a_buf);
    TESLeveledList::Revert(a_buf);
}

// kSpell, kScroll: GUESS(low); the two form type values the image compares against
bool TESLevSpell::GetCanContainFormsOfType(std::uint8_t a_type) const
{
    return a_type == 0x16 || a_type == 0x52;
}
