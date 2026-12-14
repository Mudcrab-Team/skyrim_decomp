// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction using an existing modifier declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfb57b0 NiPSysModifierActiveCtlr::GetTargetValue
// 0xfb57d0 NiPSysModifierActiveCtlr::SetTargetValue
// 0xfb5740 NiPSysModifierActiveCtlr::InterpTargetIsCorrectType
// Adapted bodies: none
#include "NiPSysModifierActiveCtlr.h"

void NiPSysModifierActiveCtlr::GetTargetValue(bool& value) const
{
    value = modifier->active;
}

void NiPSysModifierActiveCtlr::SetTargetValue(bool value)
{
    if (modifier->active != value) {
        modifier->SetActive(value);
    }
}

bool NiPSysModifierActiveCtlr::InterpTargetIsCorrectType(NiObjectNET* a_target) const
{
    if (!NiPSysModifierCtlr::InterpTargetIsCorrectType(a_target)) {
        return false;
    }
    NiObjectNET* target = a_target;
    for (NiTListItem<NiPointer<NiPSysModifier>>* item = target->modifierList.head; item;) {
        NiPointer<NiPSysModifier>& element = item->element;
        item = item->next;
        NiPSysModifier* candidate = element.get();
        if (candidate && candidate->name.data == modifierName.data) {
            return true;
        }
    }
    return false;
}
