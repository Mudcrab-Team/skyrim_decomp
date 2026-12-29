// Source exposure: mixed (the pinned image listing; community declarations and private FO4 sibling names through the included header).
// Code origin: original from the pinned image listing; String_5716f0::Set is adapted from BSStringT::Set in bscore/BSStringT_10d710.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// String_5716f0::Set, BSStringT: SIBLING(fo4-private@1b765c70, author-permission); via bscore/BSStringT_10d710.h
// MemoryManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via bscore/BSStringT_10d710.h
// Function5716f0, *_5716f0, g_entryManager32049c0, Collect, Add, Free, Clear, members and parameters: GUESS(low) STANDIN
#pragma once

#include "bscore/BSStringT_10d710.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <memory>

// An interned string as an entry holds it.
struct FixedText_5716f0
{
    const char* c_str() const
    {
        // literal: OBSERVED; empty string
        return data ? data : "";
    }

    const char* data;  // 00
};

// The engine's owning string. Set keeps its body visible here, as the caller holds the block pointer across calls.
template <class T>
struct String_5716f0
{
    explicit String_5716f0(const FixedText_5716f0& a_text) : data(nullptr), length(0), capacity(0) { Set(a_text.c_str(), 0); }

    ~String_5716f0()
    {
        if (data) {
            FreeBlock10d710(data);
            data = nullptr;
        }
    }

    bool     Set(const T* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710
    const T* c_str() const
    {
        // literal: OBSERVED; empty string
        return data ? data : "";
    }

    T*            data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};

// Adapted from BSStringT::Set of bscore/BSStringT_10d710.h.
template <class T>
bool String_5716f0<T>::Set(const T* a_text, std::uint32_t a_maxLength)
{
    const std::uint32_t textLength = a_text ? static_cast<std::uint32_t>(strlen(a_text)) : 0;
    const std::uint32_t limit = a_maxLength ? a_maxLength : textLength;
    std::uint32_t       size = limit + 1;
    T* const            old = data;
    if (size > capacity) {
        AllocateBlock10d710(data, capacity, size);
        const std::uint32_t room = capacity;
        size = room < size ? room : size;
    }
    const std::uint32_t count = size <= textLength ? size - 1 : textLength;
    if (data) {
        if (a_text) {
            if (capacity >= 1) {
                if (data > a_text && data <= a_text + count) {
                    memmove_s(data, capacity, a_text, count);
                } else if (data != a_text) {
                    memcpy_s(data, capacity, a_text, count);
                }
                data[count] = 0;
                length = ClampLength10d710(count);
            } else {
                length = 0;
            }
        } else if (size) {
            data[0] = 0;
            length = 0;
        } else {
            data = nullptr;
            length = 0;
            capacity = 0;
        }
        if (old != data && old) {
            FreeBlock10d710(old);
        }
    }
    return count != 0;
}

struct Entry_5716f0
{
    std::uint64_t   unk00[5];  // 00
    FixedText_5716f0 name;     // 28
};
static_assert(offsetof(Entry_5716f0, name) == 0x28, "Entry_5716f0::name offset");

using EntryRef_5716f0 = std::shared_ptr<Entry_5716f0>;

struct EntryStorage_5716f0
{
    EntryStorage_5716f0();   // callee at 0xce0cb0
    ~EntryStorage_5716f0();  // callee at 0xce0f30
    void Free();             // callee at 0xce0ed0

    EntryRef_5716f0* data;      // 00
    std::uint32_t    capacity;  // 08
};

struct EntryCount_5716f0
{
    EntryCount_5716f0();   // callee at 0xce0970
    ~EntryCount_5716f0();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

// An engine array of shared entries.
struct EntryArray_5716f0 : EntryStorage_5716f0, EntryCount_5716f0
{
    ~EntryArray_5716f0() { Clear(); }

    EntryRef_5716f0* begin() const { return size == 0 ? nullptr : data; }
    EntryRef_5716f0* end() const { return size == 0 ? nullptr : data + size; }

    void DestroyItems(std::uint32_t a_count)
    {
        EntryRef_5716f0* item = data;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            item->~shared_ptr();
            ++item;
        }
    }

    void Clear()
    {
        if (data) {
            DestroyItems(size);
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(EntryArray_5716f0) == 0x18, "EntryArray_5716f0 size");

struct EntryManager_5716f0
{
    void Collect(std::uint32_t a_type, EntryArray_5716f0& a_out);  // callee at 0x5f6bc0
};

struct NameList_5716f0
{
    void Add(const char* a_name);  // callee at 0x5773c0
};

struct Owner_5716f0
{
    std::uint64_t   unk00[0x2C];  // 000
    NameList_5716f0 names;        // 160
};
static_assert(offsetof(Owner_5716f0, names) == 0x160, "Owner_5716f0::names offset");

extern EntryManager_5716f0* g_entryManager32049c0;  // at 0x32049c0

void Function5716f0(Owner_5716f0* a_owner);
