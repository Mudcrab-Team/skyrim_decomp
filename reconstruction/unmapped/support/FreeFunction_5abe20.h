// Source exposure: mixed (community declarations, sibling game-code names/bodies and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; Entry_5abe20 follows Obj608210_608210.h and ContentKey_5abe20 follows Owner5936a0_593c60.h and Owner_a6aac0.h (this project, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// String_5abe20, ContentKey_5abe20, Entry_5abe20, EntryArray_5abe20, InstalledContent_5abe20, MarketplaceFile_5abe20, LoadOrderMgr_5abe20, NotifyTarget_5abe20, Function5abe20: GUESS(low) STANDIN
// Function608210, Function125b1d0, Function5869a0, Function589680, Function125b020, IsUnk_5abe20, Functiona690f0, Function15c1d80, Function589070, Function57f9f0, Set: GUESS(low) STANDIN
// g_installedContent_3210eb0, g_loadOrderMgr_21a36f8, g_notify_3211180: GUESS(low)
// data, size, capacity, unk00, unk04, text08, text18, first, second, part, Clear: GUESS(low)
// a_text, a_len, a_other, a_out, a_key, a_enable, a_filter, a_index: GUESS(low)
// BSFixedString, BSTArrayBase, BSTArrayHeapAllocator: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_3aa130.h"

struct String_5abe20
{
    String_5abe20() : data(nullptr), size(0), capacity(0) {}
    String_5abe20(const String_5abe20& a_other) : data(nullptr), size(0), capacity(0)
    {
        // literal: OBSERVED; empty string
        Set(a_other.data ? a_other.data : "", 0);
    }
    ~String_5abe20();  // callee at 0x10d6a0

    void Set(const char* a_text, std::uint32_t a_len);  // callee at 0x10d710

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(String_5abe20) == 0x10, "String_5abe20 size");

struct ContentKey_5abe20
{
    ContentKey_5abe20(const ContentKey_5abe20& a_other) :
        unk00(a_other.unk00),
        unk04(a_other.unk04),
        text08(a_other.text08),
        text18(a_other.text18)
    {
    }
    ~ContentKey_5abe20();  // callee at 0x125ad10

    bool Function125b020() const;          // callee at 0x125b020
    void Function589070(bool a_enable);    // callee at 0x589070

    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    String_5abe20 text08;  // 08
    String_5abe20 text18;  // 18
};
static_assert(sizeof(ContentKey_5abe20) == 0x28, "ContentKey_5abe20 size");

struct Entry_5abe20
{
    BSFixedString     first;   // 00
    BSFixedString     second;  // 08
    ContentKey_5abe20 part;    // 10
};
static_assert(offsetof(Entry_5abe20, part) == 0x10, "Entry_5abe20::part offset");
static_assert(sizeof(Entry_5abe20) == 0x38, "Entry_5abe20 size");

class EntryArray_5abe20 :
    public BSTArrayHeapAllocator,
    public BSTArrayBase
{
public:
    EntryArray_5abe20() {}
    ~EntryArray_5abe20() { Clear(); }

    Entry_5abe20& operator[](std::uint32_t a_index) { return static_cast<Entry_5abe20*>(QBuffer())[a_index]; }

    void Clear()
    {
        if (QBuffer()) {
            const std::uint32_t elementCount = iSize;
            Entry_5abe20*       element = static_cast<Entry_5abe20*>(QBuffer());
            for (std::uint32_t i = 0; i < elementCount; ++i) {
                element->~Entry_5abe20();
                ++element;
            }
            Deallocate();
            iSize = 0;
        }
    }
};
static_assert(sizeof(EntryArray_5abe20) == 0x18, "EntryArray_5abe20 size");

class InstalledContent_5abe20
{
public:
    std::uint32_t Function608210(EntryArray_5abe20& a_out);  // callee at 0x608210
};

class MarketplaceFile_5abe20
{
public:
    bool Function589680();  // callee at 0x589680
};

class LoadOrderMgr_5abe20
{
public:
    std::uint32_t Functiona690f0(ContentKey_5abe20 a_key, bool a_enable);  // callee at 0xa690f0
};

class NotifyTarget_5abe20
{
public:
    void Function57f9f0();  // callee at 0x57f9f0
};

extern InstalledContent_5abe20* g_installedContent_3210eb0;  // data at 0x3210eb0
extern LoadOrderMgr_5abe20*     g_loadOrderMgr_21a36f8;      // data at 0x21a36f8
extern NotifyTarget_5abe20*     g_notify_3211180;            // data at 0x3211180

bool                    Function125b1d0(ContentKey_5abe20 a_key);     // callee at 0x125b1d0
MarketplaceFile_5abe20* Function5869a0(ContentKey_5abe20* a_key);     // callee at 0x5869a0
bool                    Function15c1d80();                            // callee at 0x15c1d80

inline bool IsUnk_5abe20(ContentKey_5abe20 a_key)
{
    return a_key.Function125b020();
}

// Updates enabled state across installed content entries, optionally filtering via IsUnk_5abe20.
void Function5abe20(bool a_enable, bool a_filter);  // compared: 0x5abe20
