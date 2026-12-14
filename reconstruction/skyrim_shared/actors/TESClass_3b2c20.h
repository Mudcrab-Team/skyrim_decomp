// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESClass, TESClass::~TESClass, TESClass::InitializeData, TESClass::Load: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, BaseFormComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// TESFullName, TESDescription, TESTexture, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// fullName, textureName, fileOffset, descriptionText: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// unknown50: GUESS(low); class data after the component bases, read from the listing sizes
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

// BaseFormComponent::~BaseFormComponent: GUESS(low); empty body inlines into component destruction
inline BaseFormComponent::~BaseFormComponent() {}

class BSFixedString
{
public:
    ~BSFixedString();

    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class TESFullName : public BaseFormComponent
{
public:
    // inline: the component destructor body is empty in the image and inlines into TESClass destruction
    ~TESFullName() override {}
    void InitializeDataComponent() override;
    void ClearDataComponent() override;
    void CopyComponent(BaseFormComponent* a_rhs) override;

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class TESDescription : public BaseFormComponent
{
public:
    // inline: the component destructor body is empty in the image and inlines into TESClass destruction
    ~TESDescription() override {}
    void InitializeDataComponent() override;
    void ClearDataComponent() override;
    void CopyComponent(BaseFormComponent* a_rhs) override;

    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

class TESTexture : public BaseFormComponent
{
public:
    ~TESTexture() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;
    void CopyComponent(BaseFormComponent* a_rhs) override;

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class TESClass :
    public TESForm,         // 00
    public TESFullName,     // 20
    public TESDescription,  // 30
    public TESTexture       // 40
{
public:
    virtual ~TESClass();  // compared: 0x3b2c20  // slot 00
    virtual void InitializeData();  // 04
    virtual bool Load(TESFile* a_mod);  // 06
    TESClass();

    std::uint8_t unknown50[0x28];  // 50
};
static_assert(sizeof(TESClass) == 0x78, "TESClass size");
