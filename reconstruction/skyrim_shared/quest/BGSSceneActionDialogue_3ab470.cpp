// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3ab470 BGSSceneActionDialogue::Function3ab470
// Adapted bodies: none
#include "BGSSceneActionDialogue_3ab470.h"

void BGSSceneActionDialogue::Function3ab470(TESForm* a_form)
{
    BGSSceneAction::Unk_02(a_form);

    std::uint32_t formID = unk20.id;
    TESFile* file = a_form->GetFile(0xFFFFFFFF);
    TESForm::AddCompileIndex(formID, file);

    if (formID != 0) {
        TESForm* form = TESForm::LookupByID(formID);
        if (form != nullptr && form->formType == 0x4B) {
            unk20.form = form;
            form->unk40 = a_form->unk98;
        } else {
            unk20.form = nullptr;
        }
    }
}
