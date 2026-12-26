// Source exposure: mixed (sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing; community declarations through the included header; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: the body of 0x3b7bc0 is adapted from the Fallout 4 decompilation cited below; layout, calls and the rest are original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESIdleForm::InsertChildAtIndex and TESIdleForm::GetChildIdle from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_9_o2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_9_o2.cpp:489
// TESIdleForm, TESIdleForm::childIdles, TESIdleForm::parentIdle: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFormArray, NiTLargeArray, NiTLargePrimitiveArray, NiTMallocInterface, TESForm: EXE_RTTI
// TESIdleForm::InsertChildAtIndex, TESIdleForm::GetChildIdle, NiTLargeArray::GetSize, m_pBase, m_uiMaxSize, m_uiSize, m_uiESize, m_uiGrowBy: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_maxSize, a_growBy, a_count, a_size, NiFormArray::GetFormAt_24aee0, NiFormArray::InsertFormAt_24acc0, NiFormArray::IndexOf_24aea0, TESIdleForm::previousIdle, a_index, a_newChild, a_form, unk08, unk14, unk20: GUESS(low)
// NiTMallocInterface::Allocate, formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405a0000_a_f4.cpp:38 resembles NiTLargeArray::NiTLargeArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00ca0000_od_o2_nood_variant.cpp:637 resembles NiTLargeArray::NiTLargeArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// The game's global operator new, inlined at every use; the matching sized delete is an ordinary function.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t  unk08[0x8];  // 08
    std::uint32_t formFlags;   // 10
    std::uint8_t  unk14[0xC];  // 14
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Gives an array its slots.
template <class T>
class NiTMallocInterface
{
public:
    static T* Allocate(std::uint32_t a_count);  // declared only: the compared function starts with an empty array
};

// A growing array; m_uiSize is one past the last used slot, m_uiESize the number of filled slots.
template <class T, class TAlloc>
class NiTLargeArray
{
public:
    explicit NiTLargeArray(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1)
    {
        m_uiMaxSize = a_maxSize;
        m_uiGrowBy = a_growBy;
        m_uiSize = 0;
        m_uiESize = 0;
        if (m_uiMaxSize > 0) {
            m_pBase = TAlloc::Allocate(m_uiMaxSize);
        } else {
            m_pBase = nullptr;
        }
    }
    virtual ~NiTLargeArray();

    std::uint32_t GetSize() const { return m_uiSize; }

    T*            m_pBase;      // 08
    std::uint32_t m_uiMaxSize;  // 10
    std::uint32_t m_uiSize;     // 14
    std::uint32_t m_uiESize;    // 18
    std::uint32_t m_uiGrowBy;   // 1C
};

// guess: adds nothing the compared code shows.
template <class T>
class NiTLargePrimitiveArray : public NiTLargeArray<T, NiTMallocInterface<T>>
{
};

// The array of forms.
class NiFormArray : public NiTLargePrimitiveArray<TESForm*>
{
public:
    TESForm* GetFormAt_24aee0(std::uint32_t a_index) const;            // callee at 0x24aee0, declared only
    std::uint32_t IndexOf_24aea0(const TESForm* a_form) const;         // callee at 0x24aea0, declared only
    void InsertFormAt_24acc0(std::uint32_t a_index, TESForm* a_form);  // callee at 0x24acc0, declared only
};
static_assert(sizeof(NiFormArray) == 0x20, "the size the compared function asks for");

class TESIdleForm : public TESForm
{
public:
    void InsertChildAtIndex(std::uint32_t a_index, TESIdleForm* a_newChild);  // compared: 0x3b7bc0

    TESIdleForm* GetChildIdle(std::uint32_t a_index) const
    {
        return childIdles ? static_cast<TESIdleForm*>(childIdles->GetFormAt_24aee0(a_index)) : nullptr;
    }

    std::uint8_t unk20[0x10];   // 20
    NiFormArray* childIdles;    // 30
    TESIdleForm* parentIdle;    // 38
    TESIdleForm* previousIdle;  // 40
};
static_assert(offsetof(TESIdleForm, childIdles) == 0x30, "TESIdleForm::childIdles offset");
static_assert(offsetof(TESIdleForm, previousIdle) == 0x40, "TESIdleForm::previousIdle offset");
