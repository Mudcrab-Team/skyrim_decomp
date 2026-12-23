// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; symbol-file names through the included headers; the public Fallout 3 sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_f_f4.cpp:117
// TESFile, AddMaster, AddMasters, fileName: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/BSSimpleList_197260.h
// AutoMemContext: SYMBOLS(fo4-pdb); declared in bscore/AutoMemContext.h
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/MemoryManager.h
// masters, recordFlags, kMaster, fileOffset, CloseTES, Duplicate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddToDataHandler: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); cited in FreeFunction_1c7420.h
// OpenMode, kOpenRead, kMasterListContext, unk000, unk15C, unk2AC, unk43C, unk450: GUESS(low) STANDIN
// Adapted bodies: operator new (operatornew in the origin check) is treated as adapted; the sibling sources cited in this header have a body of the same shape.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_5_f4.cpp:208
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSimpleList_197260.h"
#include "../../bscore/MemoryManager.h"

class TESFile
{
public:
    // How the file is opened; only the first mode is used here.
    enum OpenMode : std::uint32_t
    {
        kOpenRead = 0
    };

    enum RecordFlag : std::uint32_t
    {
        kMaster = 1 << 0
    };

    TESFile(const char* a_path, const char* a_fileName, std::uint32_t a_bufferSize, OpenMode a_mode,
            TESFile* a_parent);  // callee at 0x1c9b20

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    bool CloseTES(bool a_force);                      // callee at 0x1cac40
    void AddToDataHandler();                          // callee at 0x1cc730
    TESFile* Duplicate(std::uint32_t a_cacheSize);    // callee at 0x1ce7e0, the copy for the calling thread

    void AddMaster(const char* a_fileName);  // callee at 0x1cbd60
    bool AddMasters(BSSimpleList<TESFile*>* a_files);

    std::uint8_t              unk000[0x58];   // 000
    char                      fileName[260];  // 058
    std::uint8_t              unk15C[0x14C];  // 15C
    std::uint32_t             fileOffset;     // 2A8
    std::uint8_t              unk2AC[0x18C];  // 2AC
    std::uint32_t             recordFlags;    // 438
    std::uint32_t             unk43C;         // 43C
    BSSimpleList<const char*> masters;        // 440
    std::uint8_t              unk450[0x78];   // 450
};
static_assert(offsetof(TESFile, masters) == 0x440, "TESFile masters offset");
static_assert(sizeof(TESFile) == 0x4C8, "TESFile size");
