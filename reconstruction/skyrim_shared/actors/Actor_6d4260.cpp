// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6d4260 Actor_6d4260::RemoveShout
// Adapted bodies: none
#include "Actor_6d4260.h"

// Replaces the actor's selected power, or clears it when the argument is null. A new power that is not
// usable, or not a spell or shout, leaves the old one selected, although its unequip event was already sent.
// Only the clearing path is compared here, because RemoveShout passes null. The rest is a guess from the
// setter at 0x6d6e90, which this unit does not compare.
static inline void SetSelectedPower(Actor_6d4260* a_actor, TESForm_6d4260* a_power)
{
    if (a_actor->selectedPower && a_actor->selectedPower != a_power)
    {
        BSPointerHandle<TESObjectREFR_6d4260> handle;
        RefPtr17ed00_6d4260 ref(*a_actor->Function2f60c0(&handle));
        std::uint32_t formID = a_actor->selectedPower->formID;
        ScriptEventSourceHolder_6d4260::Function1da8f0()->Function6c2af0(&ref, formID, 0, 0, false);
    }
    if (a_power && a_power != a_actor->selectedPower)
    {
        switch (a_power->formType)
        {
        case 0x16:
        {
            const bool usable = a_power->Slot53() == 2 || a_power->Slot53() == 3;
            a_power->Function150b80();
            if (!usable)
            {
                return;
            }
            break;
        }
        case 0x77:
            a_power->Function388040();
            break;
        default:
            return;
        }
    }
    if (a_actor->selectedPower && !a_power)
    {
        switch (a_actor->selectedPower->formType)
        {
        case 0x16:
            a_actor->selectedPower->Function150df0(true);
            break;
        case 0x77:
            a_actor->selectedPower->Function388080();
            break;
        default:
            break;
        }
    }
    a_actor->selectedPower = a_power;
    if (a_power)
    {
        BSPointerHandle<TESObjectREFR_6d4260> handle;
        RefPtr17ed00_6d4260 ref(*a_actor->Function2f60c0(&handle));
        std::uint32_t formID = a_actor->selectedPower->formID;
        ScriptEventSourceHolder_6d4260::Function1da8f0()->Function6c2af0(&ref, formID, 0, 0, true);
    }
}

// Removes a shout from the actor's base spell list and clears it if it is currently selected as the actor's power.
bool Actor_6d4260::RemoveShout(TESShout_6d4260* a_shout)
{
    if (data.objectReference->spellList.HasShout(a_shout))
    {
        data.objectReference->spellList.Function1f1d10(a_shout, 0);
        data.objectReference->Slot0A(0x10);

        TESForm_6d4260* currentShout = (selectedPower && selectedPower->formType == 0x77) ? selectedPower : nullptr;
        if (currentShout == reinterpret_cast<TESForm_6d4260*>(a_shout))
        {
            SetSelectedPower(this, nullptr);
        }

        if (unk160)
        {
            unk160->Function561c00(true);
        }
        return true;
    }
    return false;
}
