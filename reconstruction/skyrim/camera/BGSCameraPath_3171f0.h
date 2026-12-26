// Source exposure: mixed (sibling source momusdigital/f4_decomp; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the sibling body cited below, checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_0_o2.cpp:431 resembles NiFormArray::operatornew (found by the origin check after the unit was written; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404a0000_0_o2.cpp:482
// BGSCameraPath, TESForm: from BGSCameraPath.h, labelled there
// NiFormArray, GetFormAt, NiTLargeArray: CRASHLOGGER_PDB(59818@2026.10.24)
// GetChildAt, InsertChildAtIndex, InsertFormAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// _data, _capacity, _freeIdx, _size, _growthSize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the constructor follows bssystem/NiStream_ee3980.h
// kAppend, NiMalloc3171f0, operator new, a_size, a_maxSize, a_growBy, a_index, a_form, a_child, BGSCameraPath_3171f0, NiTLargeArray_3171f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSCameraPath.h"
#include "bscore/MemoryManager.h"

// Declared only: takes a block for array storage from the engine heap; this unit never reaches it.
void* NiMalloc3171f0(std::size_t a_size);

// The merged headers that go with BGSCameraPath have no array template with a constructor.
template <class T>
class NiTLargeArray_3171f0
{
public:
    // Starts empty, with storage only when a size is given.
    NiTLargeArray_3171f0(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1)
    {
        _capacity = a_maxSize;
        _freeIdx = 0;
        _growthSize = a_growBy;
        _size = 0;
        if (_capacity > 0) {
            _data = static_cast<T*>(NiMalloc3171f0(sizeof(T) * _capacity));
        } else {
            _data = nullptr;
        }
    }

    virtual ~NiTLargeArray_3171f0();  // 00

    T*            _data;        // 08
    std::uint32_t _capacity;    // 10
    std::uint32_t _freeIdx;     // 14
    std::uint32_t _size;        // 18
    std::uint32_t _growthSize;  // 1C
};

// Completes the class that BGSCameraPath.h only names; its other merged definitions cannot be constructed.
class NiFormArray : public NiTLargeArray_3171f0<TESForm*>
{
public:
    NiFormArray() {}
    ~NiFormArray() override;  // 00

    // Form arrays live on the engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    TESForm* GetFormAt(std::uint32_t a_index) const;           // callee at 0x24aee0, declared only
    void InsertFormAt(std::uint32_t a_index, TESForm* a_form);  // callee at 0x24acc0, declared only
};
static_assert(sizeof(NiFormArray) == 0x20, "NiFormArray size");

// The merged BGSCameraPath declares neither of these functions.
class BGSCameraPath_3171f0 : public BGSCameraPath
{
public:
    // Stands for the position after the last child.
    static constexpr std::uint32_t kAppend = 0xFFFFFFFF;

    // Returns the child path at an index, or null when there is none.
    BGSCameraPath* GetChildAt(std::uint32_t a_index) const
    {
        BGSCameraPath* child = nullptr;
        if (childPaths) {
            child = dynamic_cast<BGSCameraPath*>(childPaths->GetFormAt(a_index));
        }
        return child;
    }

    void InsertChildAtIndex(std::uint32_t a_index, BGSCameraPath* a_child);  // compared: 0x3171f0
};
