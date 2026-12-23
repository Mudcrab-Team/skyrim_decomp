// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2df670 TESObjectREFR_2df670::BelongsInGroup
// CI hash: 0x2df670 ?BelongsInGroup@TESObjectREFR_2df670@@UEAA_NPEAUFORM@@_N1@Z
// Adapted bodies: none
#include "TESObjectREFR_2df670.h"

// Tells whether the plugin file group a_form holds this reference, through the cell the reference is saved in.
bool TESObjectREFR_2df670::BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly)
{
    bool result = false;
    if (a_form && a_form->form == g_tes4RecordType) {
        TESObjectCELL* cell = GetSaveParentCell();
        switch (a_form->formID) {
        case kCellChildren:
            if (!a_allowParentGroups) {
                result = false;
                break;
            }
            // falls through
        case kCellPersistentChildren:
        case kCellTemporaryChildren:
            if (cell->FormIDMatchesWithoutIndex(a_form->flags)) {
                if (a_currentOnly && a_form->formID != kCellChildren) {
                    if (IsPersistent()) {
                        result = a_form->formID == kCellPersistentChildren;
                    } else if (a_form->formID == kCellTemporaryChildren) {
                        result = true;
                    }
                } else {
                    result = true;
                }
            }
            break;
        default:
            if (a_allowParentGroups) {
                result = cell->BelongsInGroup(a_form, a_allowParentGroups, a_currentOnly);
            }
            break;
        }
    }
    return result;
}
