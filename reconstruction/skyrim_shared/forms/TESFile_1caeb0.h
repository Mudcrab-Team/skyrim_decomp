// Source exposure: mixed (community headers, CrashLogger PDB names, 2013 symbol map, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members this unit uses
// TESFile::CloseTES: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile::fileName, TESFile::path, a_force: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSystemFile, BSSystemFile::ErrorCode, BSSystemFile::DeleteFileA: SYMBOLS(tesv-2013-map); identification at 0xec0250 is inferred from its one call of the system's file deletion
// TESFile::DeleteFromDisk, BSSystemFile::kNone, unknown000, kMaxPath, kFileMemoryContext, a_path: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSSystemFile
{
public:
    enum ErrorCode
    {
        kNone = 0
    };

    static ErrorCode DeleteFileA(const char* a_path);  // 0xec0250
};

class TESFile
{
public:
    static constexpr std::size_t kMaxPath = 260;

    bool CloseTES(bool a_force);  // 0x1cac40
    bool DeleteFromDisk();        // compared: 0x1caeb0

    std::uint8_t unknown000[0x58];  // 000
    char fileName[kMaxPath];        // 058
    char path[kMaxPath];            // 15C
};
static_assert(offsetof(TESFile, fileName) == 0x58, "TESFile::fileName offset");
static_assert(offsetof(TESFile, path) == 0x15C, "TESFile::path offset");
