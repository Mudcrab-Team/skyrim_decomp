// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESIdleForm, NiFormArray: EXE_RTTI
// TESIdleForm::sub_1403589D0, TESIdleForm::childIdles: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTObjectArray, NiTObjectArray::_data, NiTObjectArray::_capacity, NiTObjectArray::_freeIdx, NiTObjectArray::_size, NiTObjectArray::_growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiFormArray::NiFormArray, unk00: GUESS(low)
// TESIdleForm: STANDIN GUESS(low); partial view, only what this function reads
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class TESForm;

// A growing array of pointers.
template <class T>
class NiTObjectArray
{
public:
    NiTObjectArray(std::uint32_t a_capacity, std::uint32_t a_growthSize)
    {
        _capacity = a_capacity;
        _growthSize = a_growthSize;
        _freeIdx = 0;
        _size = 0;
        _data = a_capacity > 0 ? static_cast<T*>(MemoryManager::Instance().Allocate(a_capacity * sizeof(T), 0, false)) : nullptr;
    }

    virtual ~NiTObjectArray();  // 00

    T*            _data;        // 08
    std::uint32_t _capacity;    // 10
    std::uint32_t _freeIdx;     // 14
    std::uint32_t _size;        // 18
    std::uint32_t _growthSize;  // 1C
};

class NiFormArray : public NiTObjectArray<TESForm*>
{
public:
    // Takes the memory from the engine heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Starts empty and grows by one entry.
    NiFormArray() : NiTObjectArray<TESForm*>(0, 1) {}

    ~NiFormArray() override;
};
static_assert(sizeof(NiFormArray) == 0x20, "NiFormArray size");

class TESIdleForm
{
public:
    NiFormArray* sub_1403589D0();  // compared: 0x3b8240

    std::uint8_t unk00[0x30];  // 00
    NiFormArray* childIdles;   // 30
};
static_assert(offsetof(TESIdleForm, childIdles) == 0x30, "TESIdleForm::childIdles offset");
