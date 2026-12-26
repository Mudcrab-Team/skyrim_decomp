// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// Code origin: original; the listing and community declarations only. Moved unchanged out of skyrim_shared/refs/TESObjectREFR.h so that it and skyrim_shared/inventory/InventoryChanges.h share one model.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm: declared and labelled in the included TESForm.h
// TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the object a reference points at and an inventory entry holds
// Unk_3B: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the placeholder name NG gives that slot
// Unk_3C, Unk_3D, Unk_3E, Unk_3F, Unk_40, Unk_41: GUESS(low); placeholders that keep IsMarker at its slot
// IsMarker: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares it on TESObject at slot 0x42
#pragma once

#include "../forms/TESForm.h"

// This stand-in and the TESBoundObject of skyrim_shared/forms/TESBoundObject.h are still two models of one class:
// that header declares its own TESObjectREFR and Actor stubs and other slots, so the two cannot be included together yet.
class TESBoundObject : public TESForm {
public:
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual bool IsMarker();  // 42
};
