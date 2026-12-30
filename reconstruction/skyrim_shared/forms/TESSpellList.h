// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESSpellList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BaseFormComponent: STANDIN EXE_RTTI
// TESSpellList::InitializeDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent::~BaseFormComponent, unknown08: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
};
inline BaseFormComponent::~BaseFormComponent() {}
static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent size");

class TESSpellList : public BaseFormComponent
{
public:
    TESSpellList();
    ~TESSpellList() override { FreeSpellList(); }
    virtual void InitializeDataComponent();  // compared: 0x1f0ad0
    // TESSpellList::FreeSpellList: SIBLING(fo4-private@1b765c70, author-permission); taken from the merged TESSpellList_1f0a90.h
    void FreeSpellList();

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown08[0x8];  // 08
};
static_assert(sizeof(TESSpellList) == 0x10, "TESSpellList size");
