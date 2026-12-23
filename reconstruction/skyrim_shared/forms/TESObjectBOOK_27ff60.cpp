// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27ff60 TESObjectBOOK::SetSpell
// CI hash: 0x27ff60 ?SetSpell@TESObjectBOOK@@QEAAXPEAVSpellItem@@@Z
// Adapted bodies: none
#include "TESObjectBOOK_27ff60.h"

// Makes the book teach a_spell; a null spell takes the current one out.
void TESObjectBOOK::SetSpell(SpellItem* a_spell)
{
    if (a_spell) {
        data.teachesSpell = a_spell;
        data.AddFlag(OBJ_BOOK::kTeachesSpell);
    } else if (data.flags & (1 << OBJ_BOOK::kTeachesSpell)) {
        data.teachesSpell = nullptr;
        data.flags &= ~(1 << OBJ_BOOK::kTeachesSpell);
    }
}
