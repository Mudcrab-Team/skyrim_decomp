// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x14fd90 (unmapped/support/FreeFunction_14fd90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Instance, Allocate, Deallocate, Key, pNext: SYMBOLS(fo4-pdb) STANDIN
// CRC32Calculator, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function82c2b0, ScatterTable82c2b0, BSTScatterTableEntry82c2b0, EnsureInit, storage, unk00, uiSize, uiFree, uiLastFree, pSentinel, unk18, pTable, GetNewEntry: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

class MemoryManager
{
public:
    static MemoryManager& Instance();
    static void EnsureInit(void* a_storage, std::uint32_t* a_fence);
    void* Allocate(std::size_t a_size, std::uint32_t a_align, bool a_aligned);
    void Deallocate(void* a_ptr, bool a_aligned);

    std::uint8_t storage[1160];
};

inline MemoryManager& MemoryManager::Instance()
{
    static char cbuffer[sizeof(MemoryManager)];
    static std::uint32_t uiinitFence;
    if (uiinitFence != 2) {
        EnsureInit(cbuffer, &uiinitFence);
    }
    return *reinterpret_cast<MemoryManager*>(cbuffer);
}

struct CRC32Calculator
{
    static void SizeOf64(std::uint32_t& a_crc, std::uint64_t a_data);
};

struct BSTScatterTableEntry82c2b0
{
    std::uint64_t Key;
    BSTScatterTableEntry82c2b0* pNext;
};

struct ScatterTable82c2b0
{
    BSTScatterTableEntry82c2b0* GetNewEntry(BSTScatterTableEntry82c2b0* a_table);

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry82c2b0* pSentinel;
    std::uint64_t unk18;
    BSTScatterTableEntry82c2b0* pTable;
};

inline BSTScatterTableEntry82c2b0* ScatterTable82c2b0::GetNewEntry(BSTScatterTableEntry82c2b0* a_table)
{
    BSTScatterTableEntry82c2b0* pEntry = nullptr;
    std::uint32_t uiFreeCount = uiFree;
    if (uiFreeCount) {
        std::uint32_t uiMask = uiSize - 1;
        do {
            uiLastFree = (uiLastFree - 1) & uiMask;
            BSTScatterTableEntry82c2b0* pCandidate = &a_table[uiLastFree];
            if (!pCandidate->pNext) {
                pEntry = pCandidate;
            }
        } while (!pEntry);
        uiFree = uiFreeCount - 1;
    }
    return pEntry;
}

void Function82c2b0(ScatterTable82c2b0* a_table);
