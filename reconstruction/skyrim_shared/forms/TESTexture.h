// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BaseFormComponent: STANDIN EXE_RTTI
// TESTexture::GetMaxAllowedSize, TESTexture::ClearDataComponent, TESTexture::GetDefaultPath: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent::~BaseFormComponent: GUESS(low)
// TESForm, textureName, Function1f3240, Function1df5b0, kEmptyString: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() = default;
};
static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent size");

class TESForm
{
public:
    virtual ~TESForm();
};

struct BSFixedString
{
    const char* data;
};

class TESTexture : public BaseFormComponent
{
public:
    virtual std::uint32_t GetMaxAllowedSize();  // compared: 0x146760
    virtual void ClearDataComponent();  // compared: 0x1f2b20
    virtual const char* GetDefaultPath() const;  // compared: 0x1f3320

    static const char* Function1f3240(TESForm* a_form, void* a_arg2);  // compared: 0x1f3240

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");
