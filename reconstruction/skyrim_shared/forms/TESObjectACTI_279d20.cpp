// Source exposure: mixed (the public Fallout: New Vegas sibling decompilation; community declarations; the pinned image listing).
// Code origin: adapted from the sibling body cited below; the keyword and the calls come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectacti.cpp:301
// 0x279d20 TESObjectACTI::InitActivatorData
// Adapted bodies: TESObjectACTI::InitActivatorData from TESObjectACTI::InitItem of the cited file (CC0-1.0)
#include "TESObjectACTI_279d20.h"

// Links what the record of the activator names by form id: the parts of the form, two sounds, the water and the keyword.
void TESObjectACTI::InitActivatorData()
{
    InitKeywordForm(*this, this);
    InitDestructibleForm(*this, this);
    InitModelForm(*this, this);

    FormID id;
    LinkStoredForm(soundLoop, id, this);
    LinkStoredForm(soundActivate, id, this);
    LinkStoredForm(waterForm, id, this);

    BGSKeyword*  keyword;
    const FormID activatorID = formID;
    if (g_activatorKeywords207aef0.table.Lookup(activatorID, keyword) && keyword) {
        id = StoredFormID(keyword);
        if (id) {
            AddCompileIndex(id, GetFile(-1));
            keyword = FindLinkTarget<BGSKeyword>(id);
        }
        if (keyword) {
            g_activatorKeywords207aef0.table.SetAt(formID, keyword);
        } else {
            const FormID key = formID;
            g_activatorKeywords207aef0.RemoveAt(key, keyword);
        }
    }
}
