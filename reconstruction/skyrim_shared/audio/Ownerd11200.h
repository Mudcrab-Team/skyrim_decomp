// Source exposure: mixed (pinned image and labelled declarations).
// Code origin: original declarations from the pinned image and labelled community layouts. Stamped as a twin of matched 0x1db6b0 (skyrim_shared/audio/BGSPickupPutdownSounds): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm: STANDIN EXE_RTTI
// Functiond11200, Ownerd11200: GUESS(low) STANDIN
// BaseFormComponent: GUESS(low) STANDIN
// BGSSoundDescriptorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the sound-descriptor pointer type, declared in the header included below
// ClearDataComponent, InitializeDataComponent: GUESS(low); the virtual names come from the exemplar header, which labels them for its own class, and this owner is not established as that class
// GetPickupSound, GetPutdownSound, field08, field10: GUESS(low); the names and the two-pointer layout come from the exemplar 0x1db6b0, and the owner is not established as the pickup and putdown sound component
#pragma once
#include "BGSPickupPutdownSounds.h"
#include <new>

class Ownerd11200 : public BaseFormComponent
{
public:
    Ownerd11200();
    virtual void ClearDataComponent();
    virtual void InitializeDataComponent();
    virtual ~Ownerd11200();

    static BGSSoundDescriptorForm* GetPickupSound(TESForm* a_form);
    static BGSSoundDescriptorForm* GetPutdownSound(TESForm* a_form);

    BGSSoundDescriptorForm* field08;  // 08
    BGSSoundDescriptorForm* field10;  // 10
    Ownerd11200* Functiond11200();
};
static_assert(sizeof(Ownerd11200) == 0x18, "Ownerd11200 size");
