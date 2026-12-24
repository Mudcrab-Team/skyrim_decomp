// Source exposure: mixed (the public sibling decompilation of Fallout 4; community declarations; CrashLogger PDB names; 2013 map symbol names; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (the body cited below), with the offsets, constants and callees of the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5bccd0 ActiveEffect::~ActiveEffect
// CI hash: 0x5bccd0 ??1ActiveEffect@@UEAA@XZ
// 0x5beac0 ActiveEffect::`scalar deleting destructor'
// CI hash: 0x5beac0 ??_GActiveEffect@@UEAAPEAXI@Z
// Adapted bodies: ActiveEffect::~ActiveEffect from src/f4staging/f4blk_140c40000_e_o2.cpp:287 (momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "ActiveEffect_5bccd0.h"

// Ends what the effect still shows and plays. A potion or poison made during play is given back to the keeper
// of such items, unless a saved game is being loaded.
ActiveEffect::~ActiveEffect()
{
    constexpr FormType      kAlchemyItem = static_cast<FormType>(0x2E);
    constexpr std::uint32_t kLoadingBit = 1;

    if (target) {
        StopHitEffects();
    }
    if (persistentSound.IsValid()) {
        persistentSound.Stop();
        persistentSound.Release();
    }
    if (spell && spell->formType == kAlchemyItem && spell->IsTemporaryFormID()) {
        if (!gBGSSaveLoadGame || !TestBit(gBGSSaveLoadGame->unk340, kLoadingBit)) {
            Function63f650(g_singleton219e588, spell);
        }
    }
}
