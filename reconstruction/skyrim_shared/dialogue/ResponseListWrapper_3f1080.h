// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; symbol-file names through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14061f190.cpp:1
// ResponseListWrapper, TESResponse, ClearResponseList, CopyResponseList, Copy: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pNext, pHead: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bscore/MemoryManager.h
// AutoMemContext: SYMBOLS(fo4-pdb); declared in bscore/AutoMemContext.h
// kResponseContext, unk00, a_source: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

// One spoken line of a topic; the lines of a topic form a linked list.
class TESResponse
{
public:
    TESResponse();                            // callee at 0x3ec8a0
    void Copy(const TESResponse* a_source);  // callee at 0x3ec920

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint8_t unk00[0x40];  // 00
    TESResponse* pNext;        // 40
};
static_assert(sizeof(TESResponse) == 0x48, "TESResponse size");

class ResponseListWrapper
{
public:
    // noexcept: inferred; the exception data of CopyResponseList opens no state for this call, so the compiler knew it cannot throw.
    void ClearResponseList() noexcept;  // callee at 0x3f1010
    void CopyResponseList(TESResponse* a_source);

    TESResponse* pHead;  // 00
};
