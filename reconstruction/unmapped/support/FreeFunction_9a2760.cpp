// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: adapted from its merged twin 0x97d860 (unmapped/support/StatsMenu_97d860); offsets, callees and types from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9a2760 Function9a2760
// CI hash: 0x9a2760 ?Function9a2760@@YAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: GFxValue::operator= and FxResponseArgs::Add, from the twin 0x97d860 (unmapped/support/StatsMenu_97d860.h)
#include "FreeFunction_9a2760.h"

// Called from the interface with a quest's form id and instance id: switches the quest's active state and answers with the new state.
void Function9a2760(const FxDelegateArgs& a_args)
{
    const std::uint32_t formID = static_cast<std::uint32_t>(a_args[0].GetNumber());
    const std::uint32_t instanceID = static_cast<std::uint32_t>(a_args[1].GetNumber());
    TESForm* const      form = TESForm::LookupByID1e5860(formID);
    if (form && form->formType == FormType::Quest) {
        TESQuest* const quest = static_cast<TESQuest*>(form);
        if (quest->currentInstanceID == instanceID) {
            const bool        active = quest->IsActive();
            FxResponseArgs<1> response;
            quest->Function3d0740(!active);
            response.Add(GFxValue(quest->IsActive()));
            a_args.Respond117a8a0(response);
        }
    }
}
