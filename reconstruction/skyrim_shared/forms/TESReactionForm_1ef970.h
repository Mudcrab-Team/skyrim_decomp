// Source exposure: mixed (the executable's run-time type information; community declarations; the anonymous Fallout 4 sibling source named below; a sibling body named below, found by the origin check after drafting; the pinned image listing)
// Code origin: adapted from the cited sibling body; layout checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/FormComponents/TESReactionForm.cpp:21
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesreactionform.cpp:225 (similar body: TESReactionForm::~TESReactionForm, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// BaseFormComponent, TESReactionForm: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent::~BaseFormComponent, ::InitializeDataComponent, ::ClearDataComponent, ::CopyComponent, a_rhs, TESReactionForm::~TESReactionForm, ::reactions, ::groupFormType, BSSimpleList, GROUP_REACTION: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESReactionForm::FreeReactionList: SIBLING(fo4-private@1b765c70, author-permission)
// item, next, unk19, T: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

struct GROUP_REACTION;

// A singly linked list whose first node is the list itself.
template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList();

    T item;              // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<GROUP_REACTION*>) == 0x10, "BSSimpleList size");

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}                       // 00
    virtual void InitializeDataComponent() = 0;           // 01
    virtual void ClearDataComponent() = 0;                // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};
static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent size");

class TESReactionForm : public BaseFormComponent
{
public:
    ~TESReactionForm() override;                           // 00
    void InitializeDataComponent() override;               // 01
    void ClearDataComponent() override;                    // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    void FreeReactionList();

    BSSimpleList<GROUP_REACTION*> reactions;  // 08
    std::uint8_t groupFormType;               // 18
    std::uint8_t unk19[7];                    // 19
};
static_assert(sizeof(TESReactionForm) == 0x20, "TESReactionForm size");
