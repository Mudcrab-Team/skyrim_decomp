// Source exposure: mixed (the pinned image listing; community declarations and sibling code through the merged project headers).
// Code origin: original reconstruction from the pinned image listing; the string append and the file size query follow merged project units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functiona6a3a0, FileName_a6a3a0, PathString_a6a3a0, SystemFile_a6a3a0, SystemUtility_a6a3a0, NumberedText_a6a3a0, ContentKey_a6a3a0, ContentStore_a6a3a0, StorePointer_a6a3a0, InstalledContent_a6a3a0, FileNames_a6a3a0, FileNameScrapArray_a6a3a0, GetSystemUtility_a6a3a0, their members, parameters and constants, and the g_ names: GUESS(low) STANDIN
// Adapted bodies: PathString_a6a3a0::Append from the merged unmapped/support/BSStringT_3bacf0.cpp; SystemFile_a6a3a0::GetSize after bssystem/LooseFileStream_ed5e60.h
// BSScrapArray, BSTArray, BSTArrayBase: from bscore/BSScrapArray.h; BSString: from bscore/BSString_10d710.h; BSStringT_3bacf0, Min3bacf0: from BSStringT_3bacf0.h; Function10c1d0, Function10c240: from their own headers; all labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSScrapArray.h"
#include "../../bscore/BSString_10d710.h"
#include "BSStringT_3bacf0.h"
#include "FreeFunction_10c1d0.h"
#include "FreeFunction_10c240.h"

extern const char g_emptyText_1b58020[];   // rva: 0x1b58020
extern const char g_pathFormat_17f6430[];  // rva: 0x17f6430

// The pooled name of a file.
class FileName_a6a3a0
{
public:
    FileName_a6a3a0(const FileName_a6a3a0& a_other);  // callee at 0xeb1040
    ~FileName_a6a3a0();                               // callee at 0xeb1100

    const char* text;  // 00
};
using FileNames_a6a3a0 = BSTArray<FileName_a6a3a0>;
using FileNameScrapArray_a6a3a0 = BSScrapArray<FileName_a6a3a0>;

// A path of up to 259 characters, which it keeps in place.
class PathString_a6a3a0 : public BSStringT_3bacf0
{
public:
    PathString_a6a3a0()
    {
        _data = nullptr;
        _size = 0;
        _capacity = 0;
    }
    // Lets go of the text; the original clears the pointer although the string goes away. Own body at 0x19aa10.
    ~PathString_a6a3a0()
    {
        if (_data) {
            _data = nullptr;
        }
    }

    void Format(const char* a_format, ...);  // callee at 0x1c9390

    const char* c_str() const { return _data ? _data : g_emptyText_1b58020; }

    // Appends a text and cuts the result to what the buffer holds.
    void Append(const char* a_text)
    {
        if (a_text) {
            std::uint32_t count = static_cast<std::uint32_t>(std::strlen(a_text));
            std::uint32_t length = GetLength() + count;
            if (length >= _capacity) {
                Set(_data, length);
                length = Min3bacf0(length, _capacity - 1);
                count = length - GetLength();
            }
            if (_data) {
                if (_data + GetLength() > a_text && _data + GetLength() <= a_text + count) {
                    Function10c1d0(_data + GetLength(), _capacity - GetLength(), a_text, count);
                } else if (_data != a_text) {
                    Function10c240(_data + GetLength(), _capacity - GetLength(), a_text, count);
                }
                // A length that does not fit is noted as 0xFFFF, which makes GetLength count the characters.
                _data[length] = 0;
                if (length <= 0xFFFF) {
                    _size = static_cast<std::uint16_t>(length);
                } else {
                    _size = 0xFFFF;
                }
            } else {
                Set(a_text);
            }
        }
    }
};
static_assert(sizeof(PathString_a6a3a0) == 0x118, "PathString_a6a3a0 size");

// A file on disk.
class SystemFile_a6a3a0
{
public:
    // The bits of the flag word that are not part of the last result.
    static constexpr std::uint32_t kStickyBits = 0xA0000000;

    SystemFile_a6a3a0(const char* a_path, std::uint32_t a_access, std::uint32_t a_open, bool a_flag, std::uint64_t a_size);  // callee at 0xebfd70
    ~SystemFile_a6a3a0();                                                                                                    // callee at 0xebfdc0

    // Asks for the size and records the result; a file in an error state has no size. Returns zero on success.
    std::uint32_t GetSize(std::uint64_t& a_size)
    {
        std::uint32_t result = flags & ~kStickyBits;
        if (result == 0) {
            result = DoGetSize(a_size);
            flags = (flags & kStickyBits) | result;
        } else {
            a_size = 0;
        }
        return result;
    }

    std::uint32_t DoGetSize(std::uint64_t& a_size);  // callee at 0xec0710

    std::uint32_t flags;   // 00
    std::uint32_t unk04;   // 04
    void*         handle;  // 08
};
static_assert(sizeof(SystemFile_a6a3a0) == 0x10, "SystemFile_a6a3a0 size");

// Knows the folders of the game. Partial view.
struct SystemUtility_a6a3a0
{
    std::uint8_t unk000[0x454];   // 000
    char         modFolder[260];  // 454; guess: the folder of the mod files
};
static_assert(offsetof(SystemUtility_a6a3a0, modFolder) == 0x454, "SystemUtility_a6a3a0::modFolder offset");

SystemUtility_a6a3a0* GetSystemUtility_a6a3a0();  // callee at 0x15999d0

// A number and its text; presumably a version.
struct NumberedText_a6a3a0
{
    NumberedText_a6a3a0(const NumberedText_a6a3a0& a_other);  // callee at 0xce7ac0
    ~NumberedText_a6a3a0();                                   // callee at 0xce7b10

    std::uint32_t number;  // 00
    BSString      text;    // 08
};
static_assert(sizeof(NumberedText_a6a3a0) == 0x18, "NumberedText_a6a3a0 size");

// The two numbers and two texts that identify a piece of content.
struct ContentKey_a6a3a0
{
    ContentKey_a6a3a0(const ContentKey_a6a3a0& a_other);  // callee at 0x584b00
    ~ContentKey_a6a3a0();                                 // callee at 0x125ad10

    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    BSString      first;   // 08
    BSString      second;  // 18
};
static_assert(sizeof(ContentKey_a6a3a0) == 0x28, "ContentKey_a6a3a0 size");

// Keeps the records of the installed content.
class ContentStore_a6a3a0
{
public:
    void Functiona6cb50(ContentKey_a6a3a0 a_key, NumberedText_a6a3a0 a_version, const void* a_unk3, const FileNameScrapArray_a6a3a0& a_files, std::uint64_t a_size, bool a_flag);  // callee at 0xa6cb50
};

// Owns the store, as in the merged skyrim_shared/saveload/Objecta69f30_a67fa0.h; what makes and frees it is not needed here.
class StorePointer_a6a3a0
{
public:
    ContentStore_a6a3a0* operator->() const { return ptr; }

    ContentStore_a6a3a0* ptr;  // 00
};

// The content the game knows to be installed. Partial view.
struct InstalledContent_a6a3a0
{
    std::uint64_t       unk00;  // 00
    StorePointer_a6a3a0 store;  // 08
};
static_assert(offsetof(InstalledContent_a6a3a0, store) == 0x08, "InstalledContent_a6a3a0::store offset");

void Functiona6a3a0(InstalledContent_a6a3a0* a_content, const ContentKey_a6a3a0& a_key, const NumberedText_a6a3a0& a_version, const void* a_unk3, const FileNames_a6a3a0& a_files, bool a_flag);  // compared: 0xa6a3a0
