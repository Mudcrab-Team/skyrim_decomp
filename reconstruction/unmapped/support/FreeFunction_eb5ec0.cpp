// Source exposure: mixed (the pinned image listing; declarations from merged bssystem/Archive_eb4ba0.h, bscore/AutoMemContext.h, bscore/BSSimpleList.h, bscore/MemoryManager.h; inline WildCardCompare_eb5ec0 from merged bssystem/BSHash_eba9e0.cpp).
// Code origin: original reconstruction from the pinned image listing over merged project headers; WildCardCompare_eb5ec0 follows merged bssystem/BSHash_eba9e0.cpp (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeb5ec0 Archive_eb5ec0::CollectMatchingFiles_eb5ec0
// Adapted bodies: WildCardCompare_eb5ec0 and GetExtensionCode_eb5ec0 in the header follow BSHash::WildCardCompare and GetExtensionCode in merged bssystem/BSHash_eba9e0.cpp (CC0-1.0); inline bodies in the included merged headers are labelled there.
#include "FreeFunction_eb5ec0.h"

#include <cstring>

// Appends matching archive file paths in a directory to a_list, deduplicating against a sorted hash array.
BSHash_eb5ec0** Archive_eb5ec0::CollectMatchingFiles_eb5ec0(
    std::uint32_t        a_numExisting,
    BSHash_eb5ec0**      a_sortedHashes,
    const BSHash&        a_dirHash,
    const BSHash_eb5ec0& a_fileHash,
    BSSimpleList<char*>& a_list,
    const char*          a_dirPrefix)
{
    AutoMemContext memContext(8);
    BSCriticalSectionStorage* const cs = &lock;
    EnterCriticalSection(cs);

    std::uint64_t dirIndex = 0;
    if (FindDirectory(a_dirHash, &dirIndex, nullptr)) {
        if (!a_sortedHashes && a_numExisting != 0) {
            a_sortedHashes = new BSHash_eb5ec0*[a_numExisting];
            const BSSimpleList<char*>* node = &a_list;
            std::size_t remaining = a_numExisting;
            BSHash_eb5ec0** dst = a_sortedHashes;
            do {
                const char* item = node->m_item;
                *dst = new BSHash_eb5ec0(item, 0);
                node = node->m_pkNext;
                ++dst;
                --remaining;
            } while (remaining != 0);
            QuickSortHashes_eb5ec0(a_sortedHashes, 0, static_cast<std::int32_t>(a_numExisting) - 1);
        }

        BSDirectoryEntry& dir = directories[dirIndex];
        for (std::uint32_t i = 0; i < dir.count; ++i) {
            BSFileEntry* file = &dir.files[i];
            if (!IsFileEntryValid_eb5ec0(file)) {
                continue;
            }

            const std::int32_t cmp = a_fileHash.WildCardCompare_eb5ec0(&file->nameHash);
            if (cmp < 0) {
                break;
            }
            if (cmp != 0) {
                continue;
            }

            if (a_numExisting != 0) {
                std::uint32_t low = 0;
                std::uint32_t high = a_numExisting;
                std::uint32_t step = 1;
                bool found = false;
                while (step != 0) {
                    step = (high - low) >> 1;
                    const std::uint32_t mid = low + step;
                    const std::int32_t hashCmp = file->nameHash.Compare(*a_sortedHashes[mid]);
                    if (hashCmp > 0) {
                        low = mid;
                    } else if (hashCmp < 0) {
                        high = mid;
                    } else {
                        found = true;
                        break;
                    }
                }
                if (found) {
                    continue;
                }
            }

            const char* fileName = GetFileName(dirIndex, i);
            const std::size_t prefixLen = std::strlen(a_dirPrefix);
            const std::size_t bufSize = prefixLen + 1 + std::strlen(fileName);
            char* fullPath = static_cast<char*>(MemoryManager::Instance().Allocate(bufSize, 0, false));
            strcpy_s(fullPath, bufSize, a_dirPrefix);
            strcat_s(fullPath, bufSize, fileName);
            a_list.AddHead(fullPath);
        }
    }

    LeaveCriticalSection(cs);
    return a_sortedHashes;
}
