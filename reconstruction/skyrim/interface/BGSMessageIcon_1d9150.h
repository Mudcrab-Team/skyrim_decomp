// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMessageIcon, BGSMessageIcon::BGSMessageIcon, BGSMessageIcon::InitializeDataComponent, BGSMessageIcon::ClearDataComponent, BGSMessageIcon::CopyComponent, TESIcon, TESTexture, BaseFormComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString, textureName, icon: GUESS(low) STANDIN; offsets read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
    const char* data;
};

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
    virtual void InitializeDataComponent() = 0;
    virtual void ClearDataComponent() = 0;
    virtual void CopyComponent(BaseFormComponent*);
};

class TESTexture : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;
    void ClearDataComponent() override;
    void CopyComponent(BaseFormComponent*) override;
    virtual std::uint32_t GetMaxAllowedSize();
    virtual void GetAsNormalFile();
    virtual void GetDefaultPath();
    BSFixedString textureName;
};

class TESIcon : public TESTexture
{
public:
    TESIcon();
    void GetDefaultPath() override;
};

class BGSMessageIcon : public BaseFormComponent
{
public:
    BGSMessageIcon();
    void InitializeDataComponent() override;
    void ClearDataComponent() override;
    void CopyComponent(BaseFormComponent*) override;

    TESIcon icon;
};
static_assert(sizeof(BGSMessageIcon) == 0x18, "BGSMessageIcon size");
static_assert(offsetof(BGSMessageIcon, icon) == 8, "icon offset");
