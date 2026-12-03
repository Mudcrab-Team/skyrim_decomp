// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Twin of the local-pass exemplar 0x875030 (unmapped/support/FreeFunction_875030): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Instance, Allocate, Deallocate, Key, Value, pNext: SYMBOLS(fo4-pdb) STANDIN
// CRC32Calculator, SizeOf64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function14cbd50, ScatterTable14cbd50, BSTScatterTableEntry14cbd50, EnsureInit, storage, unk00, uiSize, uiFree, uiLastFree, pSentinel, pTable, GetNewEntry: GUESS(low)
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

struct BSTScatterTableEntry14cbd50
{
    std::uint64_t Key;
    std::uint64_t Value;
    BSTScatterTableEntry14cbd50* pNext;
};

struct ScatterTable14cbd50
{
    BSTScatterTableEntry14cbd50* GetNewEntry(BSTScatterTableEntry14cbd50* a_table);

    std::uint32_t unk00;
    std::uint32_t uiSize;
    std::uint32_t uiFree;
    std::uint32_t uiLastFree;
    BSTScatterTableEntry14cbd50* pSentinel;
    std::uint64_t unk18;
    BSTScatterTableEntry14cbd50* pTable;
};

inline BSTScatterTableEntry14cbd50* ScatterTable14cbd50::GetNewEntry(BSTScatterTableEntry14cbd50* a_table)
{
    BSTScatterTableEntry14cbd50* pEntry = nullptr;
    std::uint32_t uiFreeCount = uiFree;
    if (uiFreeCount) {
        std::uint32_t uiMask = uiSize - 1;
        do {
            uiLastFree = (uiLastFree - 1) & uiMask;
            BSTScatterTableEntry14cbd50* pCandidate = &a_table[uiLastFree];
            if (!pCandidate->pNext) {
                pEntry = pCandidate;
            }
        } while (!pEntry);
        uiFree = uiFreeCount - 1;
    }
    return pEntry;
}

void Function14cbd50(ScatterTable14cbd50* a_table);
