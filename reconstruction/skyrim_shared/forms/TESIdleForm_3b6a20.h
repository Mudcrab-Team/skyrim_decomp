// Source exposure: mixed (community declarations; sibling sources and permitted sibling game code; CrashLogger PDB names; the pinned image listing).
// Code origin: partial views after the merged skyrim_shared/forms/TESIdleForm_3b6750.h and gamebryo/nimain/NiFormArray.h; the inline members are written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Sibling source: fo4-private@1b765c70 src/Shared/TESForms/Character/TESIdleForm.cpp:65
// TESIdleForm, TESCondition, conditions, childIdles, parentIdle, prevIdle, animFileName, animEventName, formEditorID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESIdleForm::~TESIdleForm, TESIdleForm::ClearData, TESIdleManager, TESIdleManager::GetLooseIdleArray, NiFormArray, NiFormArray::GetFormAt, NiFormArray::RemoveAt, NiFormArray::Compact: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// TESIdleManager::RemoveAsActionRoot: SIBLING(fo4-private@1b765c70, author-permission)
// GetIndexForForm: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the second as in the merged skyrim_shared/forms/TESIdleForm_3b6c80.h
// Adapted bodies: TESIdleForm::ClearData from the merged skyrim_shared/forms/TESIdleForm_3b6c80.cpp, which follows momusdigital/fnv_decomp@91e1b6e8 src/fallout_shared/tesidleform.cpp:55
// Sibling source: momusdigital/fnv_decomp@91e1b6e8 src/fallout_shared/tesidleform.cpp:55
// BSStringT, BSString, BSStringT::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESIdleForm::GetChild, result: GUESS(low); as in the merged skyrim_shared/forms/TESIdleForm_3b7e00.h
// TESCondition::ClearAllConditions, kNoIndex, items, allotted, used, occupied, step, unknown8, kInitializedBit, TestBit, g_idleManager21a05f0, g_idleRegistrationEnabled, a_flags, a_bit, a_form, a_idle, a_index: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiFormArray::RemoveAll, UnregisterIdleForm: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "TESForm_2e1810.h"

// An array of forms, some of whose slots can be empty.
class NiFormArray
{
public:
    // What GetIndexForForm gives when the form is not there.
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    virtual ~NiFormArray();  // 00

    std::uint32_t GetIndexForForm(const TESForm* a_form) const;  // callee at 0x24aea0
    TESForm*      GetFormAt(std::uint32_t a_index) const;        // callee at 0x24aee0
    void          RemoveAt(std::uint32_t a_index);               // callee at 0x317e20
    void          Compact();                                     // callee at 0x24af00

    // Empties every slot; the forms themselves stay.
    void RemoveAll()
    {
        for (std::uint32_t i = 0; i < used; ++i) {
            items[i] = nullptr;
        }
        used = 0;
        occupied = 0;
    }

    TESForm**     items;     // 08
    std::uint32_t allotted;  // 10
    std::uint32_t used;      // 14, one past the last slot in use
    std::uint32_t occupied;  // 18
    std::uint32_t step;      // 1C
};
static_assert(sizeof(NiFormArray) == 0x20, "NiFormArray size");

class TESCondition
{
public:
    ~TESCondition();  // callee at 0x4a6810
    void ClearAllConditions();  // callee at 0x4a6d90

    void* head;  // 00
};

template <class CharT>
class BSStringT
{
public:
    ~BSStringT();  // callee at 0x10d6a0

    CharT*        data;      // 00
    std::uint64_t unknown8;  // 08
};
using BSString = BSStringT<char>;

extern __declspec(thread) bool g_idleRegistrationEnabled;

// Whether one bit of the flags is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

// An idle animation with its conditions and its place in the tree of idles.
class TESIdleForm : public TESForm
{
public:
    // The bit of the record flags that marks a form that is set up.
    static constexpr std::uint32_t kInitializedBit = 3;

    ~TESIdleForm() override;  // compared: 0x3b6a20

    void UnregisterIdleForm(TESIdleForm* a_idle);  // callee at 0x3b7ea0

    // Gives the child at a place, or nothing when the idle has no list of children.
    TESIdleForm* GetChild(std::uint32_t a_index) const
    {
        TESIdleForm* result = nullptr;
        if (childIdles) {
            result = static_cast<TESIdleForm*>(childIdles->GetFormAt(a_index));
        }
        return result;
    }

    // Leaves the parent's list when the form is set up, and drops the conditions. The destructor has it inline.
    void ClearData() override
    {
        if (g_idleRegistrationEnabled && TestBit(formFlags, kInitializedBit) && parentIdle) {
            parentIdle->UnregisterIdleForm(this);
        }
        conditions.ClearAllConditions();
    }

    TESCondition  conditions;    // 20
    std::uint64_t data;          // 28
    NiFormArray*  childIdles;    // 30
    TESIdleForm*  parentIdle;    // 38
    TESIdleForm*  prevIdle;      // 40
    BSFixedString animFileName;   // 48
    BSFixedString animEventName;  // 50
    BSString      formEditorID;   // 58
};
static_assert(offsetof(TESIdleForm, animFileName) == 0x48, "TESIdleForm::animFileName offset");
static_assert(sizeof(TESIdleForm) == 0x68, "TESIdleForm size");

class TESIdleManager
{
public:
    void         RemoveAsActionRoot(TESIdleForm* a_idle);       // callee at 0x3b8f90
    NiFormArray* GetLooseIdleArray(const TESIdleForm* a_idle);  // callee at 0x3b8f60
};

extern TESIdleManager* g_idleManager21a05f0;
