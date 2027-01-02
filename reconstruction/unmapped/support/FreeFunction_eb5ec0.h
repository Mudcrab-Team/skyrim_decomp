// Source exposure: mixed (the pinned image listing; declarations from merged bssystem/Archive_eb4ba0.h, bscore/AutoMemContext.h, bscore/BSSimpleList.h, bscore/MemoryManager.h; inline WildCardCompare_eb5ec0 from merged bssystem/BSHash_eba9e0.cpp).
// Code origin: original reconstruction from the pinned image listing over merged project headers; WildCardCompare_eb5ec0 follows merged bssystem/BSHash_eba9e0.cpp (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: WildCardCompare_eb5ec0 and GetExtensionCode_eb5ec0 follow BSHash::WildCardCompare and GetExtensionCode in merged bssystem/BSHash_eba9e0.cpp (CC0-1.0); inline bodies in the included merged headers are labelled there.
// Archive, BSArchive, BSArchiveHeader, BSDirectoryEntry, BSFileEntry, BSHash, BSCriticalSectionStorage, AutoMemContext, BSSimpleList, MemoryManager: declared and labelled in Archive_eb4ba0.h, AutoMemContext.h, BSSimpleList.h and MemoryManager.h
// EnterCriticalSection, LeaveCriticalSection: Windows API imports called by the function (also declared in bssystem/NiStream_ee3980.h)
// BSHash_eb5ec0, Archive_eb5ec0, QuickSortHashes_eb5ec0, GetExtensionCode_eb5ec0, WildCardCompare_eb5ec0, IsFileEntryValid_eb5ec0, CollectMatchingFiles_eb5ec0: GUESS(low) STANDIN
// a_section, a_size, a_path, a_process, a_hash, a_rhs, a_items, a_low, a_high, a_file, a_numExisting, a_sortedHashes, a_dirHash, a_fileHash, a_list, a_dirPrefix, expectedLen, offset, archiveCompressed: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSimpleList.h"
#include "bscore/MemoryManager.h"
#include "bssystem/Archive_eb4ba0.h"

// noexcept: 0xeb5ec0 has live AutoMemContext cleanup at this call and later calls (FindDirectory, Allocate, LeaveCriticalSection) in its EH state table, while EnterCriticalSection is a Win32 C import that cannot throw C++ exceptions.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(BSCriticalSectionStorage* a_section) noexcept;
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(BSCriticalSectionStorage* a_section);

inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

struct BSHash_eb5ec0 : BSHash
{
    BSHash_eb5ec0(const char* a_path, std::int32_t a_process);  // external: 0xec4230

    static std::uint8_t GetExtensionCode_eb5ec0(const BSHash& a_hash)
    {
        return static_cast<std::uint8_t>(
            ((a_hash.first >> 5) & 4) + ((a_hash.last >> 6) & 2) + (a_hash.secondToLast >> 7));
    }

    std::int32_t WildCardCompare_eb5ec0(const BSHash* a_rhs) const
    {
        if ((first & 0x7F) == '*') {
            if (GetExtensionCode_eb5ec0(*this) == GetExtensionCode_eb5ec0(*a_rhs)) {
                return 0;
            }
        } else {
            if (crc < a_rhs->crc) {
                return -1;
            }
            if (crc > a_rhs->crc) {
                return 1;
            }
            const std::uint8_t expectedLen = length;
            if (expectedLen != a_rhs->length) {
                return 1;
            }
            if (GetExtensionCode_eb5ec0(*this) == GetExtensionCode_eb5ec0(*a_rhs)) {
                return 0;
            }
        }
        return 1;
    }
};
static_assert(sizeof(BSHash_eb5ec0) == sizeof(BSHash), "BSHash_eb5ec0 size");

void QuickSortHashes_eb5ec0(BSHash_eb5ec0** a_items, std::int32_t a_low, std::int32_t a_high);  // external: 0xeba2c0

class Archive_eb5ec0 : public Archive
{
public:
    bool IsFileEntryValid_eb5ec0(const BSFileEntry* a_file) const
    {
        const std::uint32_t offset = a_file->offset;
        const bool archiveCompressed = TestBit(statusFlags, 3);
        if (TestBit(offset, 31) != archiveCompressed) {
            return false;
        }
        return (offset & 0x7FFFFFFFu) != 0;
    }

    BSHash_eb5ec0** CollectMatchingFiles_eb5ec0(
        std::uint32_t        a_numExisting,
        BSHash_eb5ec0**      a_sortedHashes,
        const BSHash&        a_dirHash,
        const BSHash_eb5ec0& a_fileHash,
        BSSimpleList<char*>& a_list,
        const char*          a_dirPrefix);  // compared: 0xeb5ec0
};
