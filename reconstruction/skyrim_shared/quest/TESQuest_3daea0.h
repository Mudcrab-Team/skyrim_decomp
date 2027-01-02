// Source exposure: mixed (the pinned image listing; community headers; sibling sources; sibling symbol map; CrashLogger PDB names through the shared headers).
// Code origin: the lookup is written from the pinned image listing, in the loop form of the merged bscore/BSTScatterTable.h; the class comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetAt, after BSTScatterTable::ConditionalRemoveAt of the merged bscore/BSTScatterTable.h
// TESQuest, DIALOGUE_TYPE, BSTArray, PointerMapTable: from the included headers, labelled there
// HashKey, a_crc, a_branch: GUESS(low); the overload for another class is in the merged skyrim_shared/actors/PlayerCharacter_74afa0.h
// GetAt, arKey, arValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// arTable, uiHash, pEntry, bFound: GUESS(low)
#pragma once

#include <cstdint>

#include "TESQuest_189950.h"

// Hashes the address of a dialogue branch.
inline void HashKey(std::uint32_t& a_crc, BGSDialogueBranch* const& a_branch)
{
    CRC32Calculator::SizeOf64(a_crc, reinterpret_cast<std::uint64_t>(a_branch));
}

// Hands out the value stored under a key. False when the key is not in the table; the value stays as it was then.
template <class K, class V>
inline bool GetAt(const PointerMapTable<K, V>& arTable, const K& arKey, V& arValue)
{
    const std::uint32_t uiHash = PointerMapTable<K, V>::HashOf(arKey);
    bool                bFound = false;
    if (arTable.kStorage.pTable) {
        const typename PointerMapTable<K, V>::EntryType* pEntry = &arTable.kStorage.pTable[uiHash & (arTable.uiSize - 1)];
        if (pEntry->pNext) {
            do {
                if (KeysEqual(pEntry->GetKey(), arKey)) {
                    arValue = pEntry->Value;
                    bFound = true;
                } else {
                    pEntry = pEntry->pNext;
                }
            } while (!bFound && pEntry != arTable.pSentinel);
        }
    }
    return bFound;
}
