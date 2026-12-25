// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Allocator_db95c0, Context_db95c0, Source_db95c0, Node_db95c0, Name_db95c0, Stream_db95c0, Begin_db95c0, Release_db95c0: GUESS(low)
// g_tag_db95c0, refCount, context, allocator, data298, Functiondb95c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Allocator_db95c0
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void* Allocate(std::size_t a_size, std::uint32_t a_alignment);  // 0A
};

struct Context_db95c0
{
    std::uint8_t      unk000[0x298];  // 000
    std::uint8_t      data298[0x288];  // 298
    Allocator_db95c0* allocator;       // 520
};
static_assert(offsetof(Context_db95c0, allocator) == 0x520, "Context_db95c0::allocator offset");

struct Source_db95c0
{
    Context_db95c0* context;  // 00
};

class Node_db95c0
{
public:
    explicit Node_db95c0(Source_db95c0* a_source);

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10
    std::uint8_t  unk14[0x84];  // 14
};
static_assert(sizeof(Node_db95c0) == 0x98, "Node_db95c0 size");

class Name_db95c0
{
public:
    explicit Name_db95c0(Node_db95c0* a_node);
    ~Name_db95c0();

    std::uint8_t unk00[0x20];  // 00
};

class Stream_db95c0
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void Write(Source_db95c0* a_source, void* a_data, const Name_db95c0& a_name, const bool& a_flag);  // 0A
};

extern const char g_tag_db95c0[];

extern void Begin_db95c0(Stream_db95c0* a_stream, Source_db95c0* a_source, const char* a_tag, bool a_flag);
extern void Release_db95c0(Node_db95c0* a_node);

bool Functiondb95c0(Source_db95c0* a_source, Stream_db95c0* a_stream);
