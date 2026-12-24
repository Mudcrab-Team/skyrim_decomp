// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, TESFile, TESDataHandler::files: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SimpleListNode, ::item, ::next, T, TESDataHandler::unk000, context, node, file: GUESS(low); the list node keeps the name another merged unit of the class uses
// TESDataHandler::DuplicateCheckedFiles, ::AllocateBufferforMasters, TESFile::IsChecked, ::IsRecordFileLoaded, ::Duplicate, ::SetBufferSize: CRASHLOGGER_PDB(59818@2026.10.24)
// a_cacheSize, a_size, kFileContext, kFileCacheSize: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

class TESFile
{
public:
    bool IsChecked();
    bool IsRecordFileLoaded();
    void Duplicate(std::uint32_t a_cacheSize);
    void SetBufferSize(std::uint32_t a_size);
};

// A singly linked list whose first node is the list itself.
template <class T>
struct SimpleListNode
{
    T item;                // 00
    SimpleListNode* next;  // 08
};

class TESDataHandler
{
public:
    void DuplicateCheckedFiles();
    void AllocateBufferforMasters(std::uint32_t a_size);

    std::uint8_t unk000[0xD60];       // 000
    SimpleListNode<TESFile*> files;  // D60
};
static_assert(offsetof(TESDataHandler, files) == 0xD60, "TESDataHandler::files offset");
