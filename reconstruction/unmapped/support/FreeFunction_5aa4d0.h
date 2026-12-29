// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Function5aa4d0, String_5aa4d0, Entry_5aa4d0, EntryArray_5aa4d0, Data_5aa4d0, Record_5aa4d0, Item_5aa4d0, RequestManager_5aa4d0, their members, g_requestManager_5aa4d0, Function5882b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_591b80.h"
#include "Object5869a0.h"

struct String_5aa4d0
{
    String_5aa4d0(const String_5aa4d0& a_other) : data(nullptr), size(0), capacity(0) { Set(a_other.Get(), 0); }
    ~String_5aa4d0();  // callee at 0x10d6a0

    bool Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710

    const char* Get() const
    {
        // literal: OBSERVED; empty string
        return data ? data : "";
    }

    char*         data;
    std::uint16_t size;
    std::uint16_t capacity;
};

struct Entry_5aa4d0
{
    std::uint8_t unk00[0x2A8];
};

void Function5882b0(Entry_5aa4d0* a_entry);

struct EntryArray_5aa4d0
{
    Entry_5aa4d0* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;
};

struct Data_5aa4d0
{
    std::uint8_t      unk00[0x18];
    std::int32_t      kind;
    std::uint32_t     unk1C;
    std::uint64_t     unk20;
    String_5aa4d0     name;
    EntryArray_5aa4d0 entries;
};
static_assert(offsetof(Data_5aa4d0, name) == 0x28, "Data_5aa4d0::name offset");
static_assert(offsetof(Data_5aa4d0, entries) == 0x38, "Data_5aa4d0::entries offset");

struct Item_5aa4d0
{
    explicit Item_5aa4d0(const char* a_text);  // callee at 0x125ac30
    ~Item_5aa4d0();                            // callee at 0x125ad10

    std::uint32_t unk00;
    std::uint32_t unk04;
    String_5aa4d0 unk08;
    String_5aa4d0 unk18;
};

struct Record_5aa4d0
{
    std::uint64_t unk00;
    Item_5aa4d0   item;
    String_5aa4d0 text30;
    String_5aa4d0 text40;
};
static_assert(offsetof(Record_5aa4d0, text30) == 0x30, "Record_5aa4d0::text30 offset");

struct RequestManager_5aa4d0
{
    std::uint64_t RequestPreview(std::uint32_t a_kind, const Item_5aa4d0* a_item, const char* a_arg3, const char* a_arg4, std::uint32_t a_arg5);  // callee at 0x5f55d0
};

extern RequestManager_5aa4d0* g_requestManager_5aa4d0;

bool Function5aa4d0(std::shared_ptr<Data_5aa4d0> a_data);  // compared: 0x5aa4d0
