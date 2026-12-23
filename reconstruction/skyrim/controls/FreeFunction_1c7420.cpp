// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; symbol-file names through the included headers; the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_e_f4.cpp:131
// 0x1c7420 AddFileToDataHandlerRecurse
// CI hash: 0x1c7420 ?AddFileToDataHandlerRecurse@@YAXPEBD0@Z
// Adapted bodies: AddFileToDataHandlerRecurse follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_1c7420.h"
#include <string.h>

#include "../../bscore/AutoMemContext.h"
#include "../../skyrim_shared/forms/TESFile_1cbfe0.h"
#include "TESDataHandler_1ba750.h"

namespace
{
// Memory context of the opened files.
constexpr std::uint32_t kFileContext = 0x64;

constexpr std::size_t kMaxPath = 260;
constexpr std::uint32_t kFileBufferSize = 0x800;
}

// Looks the file up by its upper-case name and creates it when it is missing, then goes through its masters.
void AddFileToDataHandlerRecurse(const char* a_fileName, const char* a_directory)
{
    AutoMemContext context(kFileContext);

    char upperName[kMaxPath];
    strcpy_s(upperName, kMaxPath, a_fileName);
    _strupr_s(upperName, kMaxPath);

    TESFile* file = nullptr;
    for (BSSimpleList<TESFile*>* node = &TESDataHandler::singleton->files; node && node->item; node = node->next)
    {
        TESFile* known = node->item;
        if (!_stricmp(upperName, known->fileName))
        {
            file = known;
            break;
        }
    }

    if (!file)
    {
        file = new TESFile(a_directory, upperName, kFileBufferSize, TESFile::kOpenRead, nullptr);
        file->CloseTES(false);
        file->AddToDataHandler();
    }

    for (BSSimpleList<const char*>* master = &file->masters; master && !master->IsEmpty(); master = master->next)
    {
        AddFileToDataHandlerRecurse(master->item, a_directory);
    }
}
