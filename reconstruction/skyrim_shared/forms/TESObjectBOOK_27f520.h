// Source exposure: mixed (community declarations; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundObject, TESFullName, TESModelTextureSwap, TESTexture, TESDescription, BGSDestructibleObjectForm, BGSKeywordForm: from TESForm_2636c0.h, labelled there
// TESObjectBOOK_27f520, TESIcon, TESValueForm, TESWeightForm, BGSMessageIcon, BGSPickupPutdownSounds, OBJ_BOOK, flags, type, teaches, value, weight, icon, pickupSound, putdownSound, inventoryModel, itemCardDescription, pad02: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kFormType, unk04, unk0C, unk11C: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESForm_2636c0.h"

class BGSSoundDescriptorForm;
class TESObjectSTAT;

class TESIcon : public TESTexture
{
public:
    TESIcon();            // callee at 0x1e85b0, declared only
    ~TESIcon() override;  // 00
};
static_assert(sizeof(TESIcon) == 0x10, "TESIcon size");

class TESValueForm : public BaseFormComponent
{
public:
    TESValueForm();                                         // callee at 0x1f3480, declared only
    ~TESValueForm() override;                               // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::int32_t  value;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(TESValueForm) == 0x10, "TESValueForm size");

class TESWeightForm : public BaseFormComponent
{
public:
    TESWeightForm();                                        // callee at 0x1f3700, declared only
    ~TESWeightForm() override;                              // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    float         weight;  // 08
    std::uint32_t unk0C;   // 0C
};
static_assert(sizeof(TESWeightForm) == 0x10, "TESWeightForm size");

class BGSMessageIcon : public BaseFormComponent
{
public:
    BGSMessageIcon();                                       // callee at 0x1d9150, declared only
    ~BGSMessageIcon() override;                             // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    TESIcon icon;  // 08
};
static_assert(sizeof(BGSMessageIcon) == 0x18, "BGSMessageIcon size");

class BGSPickupPutdownSounds : public BaseFormComponent
{
public:
    BGSPickupPutdownSounds();                               // callee at 0x1db6b0, declared only
    ~BGSPickupPutdownSounds() override;                     // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BGSSoundDescriptorForm* pickupSound;   // 08
    BGSSoundDescriptorForm* putdownSound;  // 10
};
static_assert(sizeof(BGSPickupPutdownSounds) == 0x18, "BGSPickupPutdownSounds size");

// What the book is and which skill or spell it teaches.
struct OBJ_BOOK
{
    std::uint8_t  flags;    // 00
    std::uint8_t  type;     // 01
    std::uint16_t pad02;    // 02
    std::uint32_t unk04;    // 04
    void*         teaches;  // 08
};
static_assert(sizeof(OBJ_BOOK) == 0x10, "OBJ_BOOK size");

// The merged views of TESObjectBOOK have neither its bases nor its constructor.
class TESObjectBOOK_27f520 :
    public TESBoundObject,             // 000
    public TESFullName,                // 030
    public TESModelTextureSwap,        // 040
    public TESIcon,                    // 078
    public TESValueForm,               // 088
    public TESWeightForm,              // 098
    public TESDescription,             // 0A8
    public BGSDestructibleObjectForm,  // 0B8
    public BGSMessageIcon,             // 0C8
    public BGSPickupPutdownSounds,     // 0E0
    public BGSKeywordForm              // 0F8
{
public:
    static constexpr FormType kFormType = static_cast<FormType>(0x1B);

    TESObjectBOOK_27f520();            // compared: 0x27f520
    ~TESObjectBOOK_27f520() override;  // 00

    OBJ_BOOK       data;                 // 110
    TESObjectSTAT* inventoryModel;       // 120
    TESDescription itemCardDescription;  // 128
};
static_assert(sizeof(TESObjectBOOK_27f520) == 0x138, "TESObjectBOOK size");
