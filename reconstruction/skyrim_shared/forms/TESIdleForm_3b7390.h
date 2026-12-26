// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESIdleForm, TESIdleForm::sub_140357C80, TESIdleForm::sub_1403589D0, TESIdleForm::childIdles, TESIdleForm::parentIdle, TESIdleManager, NiFormArray: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFormArray::IndexOf_24aea0, NiFormArray::InsertFormAt_24acc0, TESIdleManager::GetLooseIdles_3b8f60, TESIdleManager::AddLooseIdles_3b8d40, TESIdleForm::RelinkSiblings_3b74c0: GUESS(low)
// TESIdleForm::previousIdle, TESIdleForm::idleFlags, g_idleManager21a05f0, a_form, a_index, a_idle, a_siblings, unk00, unk14, unk2B: GUESS(low)
// NiFormArray::m_pBase, NiFormArray::m_uiMaxSize, NiFormArray::m_uiSize, NiFormArray::GetSize: GUESS(low)
// TESIdleForm::IsDeleted, TESIdleForm::formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class TESIdleForm;

// The array of forms.
class NiFormArray
{
public:
    virtual ~NiFormArray();

    std::uint32_t IndexOf_24aea0(const TESIdleForm* a_form) const;        // callee at 0x24aea0; all bits set when absent
    void InsertFormAt_24acc0(std::uint32_t a_index, TESIdleForm* a_form);  // callee at 0x24acc0

    std::uint32_t GetSize() const { return m_uiSize; }

    void*         m_pBase;      // 08
    std::uint32_t m_uiMaxSize;  // 10
    std::uint32_t m_uiSize;     // 14
};
static_assert(offsetof(NiFormArray, m_uiSize) == 0x14, "NiFormArray::m_uiSize offset");

// Keeps the arrays of the idles that have no parent.
class TESIdleManager
{
public:
    NiFormArray* GetLooseIdles_3b8f60(const TESIdleForm* a_idle);  // callee at 0x3b8f60
    void*        AddLooseIdles_3b8d40(const TESIdleForm* a_idle);  // callee at 0x3b8d40
};

extern TESIdleManager* g_idleManager21a05f0;

class TESIdleForm
{
public:
    bool sub_140357C80();  // compared: 0x3b7390

    NiFormArray* sub_1403589D0();                            // callee; gives the array of child idles
    void RelinkSiblings_3b74c0(NiFormArray* a_siblings);     // callee at 0x3b74c0

    bool IsDeleted() const { return ((formFlags >> 5) & 1) != 0; }

    std::uint8_t  unk00[0x10];   // 00
    std::uint32_t formFlags;     // 10
    std::uint8_t  unk14[0x16];   // 14
    std::uint8_t  idleFlags;     // 2A
    std::uint8_t  unk2B[0x5];    // 2B
    NiFormArray*  childIdles;    // 30
    TESIdleForm*  parentIdle;    // 38
    TESIdleForm*  previousIdle;  // 40
};
static_assert(offsetof(TESIdleForm, idleFlags) == 0x2A, "TESIdleForm::idleFlags offset");
static_assert(offsetof(TESIdleForm, previousIdle) == 0x40, "TESIdleForm::previousIdle offset");
