// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling source through the merged NiFormArray_317e20.h; sibling decompilation code and sibling symbol names through AutoMemContext.h and MemoryManager.h).
// Code origin: written from the pinned image listing, after the merged twin 0x431b20 (reconstruction/skyrim_shared/facegen/BSFaceGenKeyframeMultiple_431b20.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSCameraPath_316ed0: STANDIN GUESS(low); the merged BGSCameraPath plus the member function compared here
// BGSCameraPath_316ed0::sub_1402BC2C0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiFormArray, NiTLargeArray, m_pBase, m_uiMaxSize, m_uiSize, m_uiESize, m_uiGrowBy: STANDIN SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as the merged NiFormArray_317e20.h declares them, which has no constructor and no engine-heap allocation
// a_maxSize, a_growBy, a_size, kCameraContext: GUESS(low)
#pragma once

#include <cstddef>

#include "bscore/MemoryManager.h"
#include "skyrim/camera/BGSCameraPath.h"

// Array of pointers with room for a number of slots that grows on demand.
template <class T>
class NiTLargeArray
{
public:
    // Starts without elements, with memory for the slots asked for.
    NiTLargeArray(unsigned int a_maxSize, unsigned int a_growBy) :
        m_uiMaxSize(a_maxSize),
        m_uiSize(0)
    {
        m_uiGrowBy = a_growBy;
        m_uiESize = 0;
        if (a_maxSize > 0) {
            m_pBase = static_cast<T*>(MemoryManager::Instance().Allocate(a_maxSize * sizeof(T), 0, false));
        } else {
            m_pBase = nullptr;
        }
    }
    virtual ~NiTLargeArray();

    T*           m_pBase;      // 08
    unsigned int m_uiMaxSize;  // 10
    unsigned int m_uiSize;     // 14
    unsigned int m_uiESize;    // 18
    unsigned int m_uiGrowBy;   // 1C
};

class NiFormArray : public NiTLargeArray<TESForm*>
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiFormArray() : NiTLargeArray<TESForm*>(0, 1) {}
    ~NiFormArray() override;
};
static_assert(sizeof(NiFormArray) == 0x20, "NiFormArray size");

class BGSCameraPath_316ed0 : public BGSCameraPath
{
public:
    NiFormArray* sub_1402BC2C0();
};
static_assert(sizeof(BGSCameraPath_316ed0) == sizeof(BGSCameraPath), "the view adds no storage");
