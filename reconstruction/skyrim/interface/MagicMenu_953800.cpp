// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; sibling sources through the origin check; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x953800 MagicMenu_953800::UnlockShout
// CI hash: 0x953800 ?UnlockShout@MagicMenu_953800@@QEAAXXZ
#include "MagicMenu_953800.h"

// Spends one dragon soul on the first known word of the selected shout that is still locked, then tells the movie and refreshes the list.
void MagicMenu_953800::UnlockShout()
{
    MagicEntry* const entry = itemList->Function956c10();
    if (!entry || !entry->form || entry->form->formType != FormType::Shout) {
        return;
    }

    TESShout* const shout = static_cast<TESShout*>(entry->form);
    const int       level = shout->GetShoutLevel();
    for (int i = 0; i <= level; ++i) {
        TESWordOfPower* const word = shout->variations[i].word;
        if (!word->GetKnown() || word->IsUnlocked()) {
            continue;
        }
        if (i == shout->Function387e20()) {
            PlaySound(g_unlockAllSound197a878);
            Function73e720();
        } else {
            PlaySound(g_unlockWordSound197a888);
        }
        word->Function1e6190(true);
        g_player3230778->RestoreActorValue(ACTOR_VALUE_MODIFIER::kPermanent, ActorValue::kDragonSouls, -1.0f);

        FxResponseArgs<0> args;
        FxDelegate::Invoke(uiMovie, g_unlockMethod197a8a0, args);
        Function73e690(i == 0);
        itemList->Update_Impl(g_player3230778);
        break;
    }
}
