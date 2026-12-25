// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function_d882f0, StringNode_d882f0, references, Release, Destroy, String_d882f0, node, StringManager_d882f0, CreateConst, Movie_d882f0, strings, Environment_d882f0, GetStringManager, Value_d882f0, type, number, DropReferences, SetNumber, Stack_d882f0, current, pageStart, pageEnd, pageCount, PushPage, PopPage, PushNumber, Pop, TopIndex, movie, context, StringContext_d882f0, stack, TargetBase_d882f0, Target_d882f0, Listener_d882f0, Invoke, g_eventName_d882f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringNode_d882f0
{
    void Destroy();  // external: 0xd0a7e0

    void Release()
    {
        if (--references == 0) {
            Destroy();
        }
    }

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t references;  // 10
};

struct StringManager_d882f0
{
    StringNode_d882f0* CreateConst(const char* a_text, std::size_t a_length, std::uint32_t a_flags);  // external: 0xd09b20
};

// A counted handle to an interned string.
struct String_d882f0
{
    explicit String_d882f0(StringNode_d882f0* a_node) : node(a_node) { ++node->references; }

    ~String_d882f0()
    {
        node->Release();
    }

    StringNode_d882f0* node;  // 00
};

struct Value_d882f0
{
    void DropReferences();  // external: 0xd0be30

    void SetNumber(double a_number)
    {
        number = a_number;
        type = 3;
    }

    std::uint8_t type;           // 00
    double number;               // 08
    std::uint8_t unk10[0x10];    // 10
};
static_assert(sizeof(Value_d882f0) == 0x20, "Value_d882f0 size");

// A stack of values kept in pages of thirty-two.
struct Stack_d882f0
{
    void PushPage();  // external: 0xcf6b80
    void PopPage();   // external: 0xcf69d0

    void PushNumber(double a_number)
    {
        ++current;
        if (current >= pageEnd) {
            PushPage();
        }
        current->SetNumber(a_number);
    }

    void Pop()
    {
        current->DropReferences();
        --current;
        if (current < pageStart) {
            PopPage();
        }
    }

    std::int32_t TopIndex() const
    {
        return (pageCount - 1) * 32 + static_cast<std::int32_t>(current - pageStart);
    }

    Value_d882f0* current;     // 00
    Value_d882f0* pageStart;   // 08
    Value_d882f0* pageEnd;     // 10
    std::uint8_t unk18[0x10];  // 18
    std::int32_t pageCount;    // 28
};

struct Movie_d882f0
{
    std::uint8_t unk00[0x4F8];      // 000
    StringManager_d882f0* strings;  // 4F8
};

struct StringContext_d882f0
{
    Movie_d882f0* movie;  // 00
};

struct Environment_d882f0
{
    std::uint8_t unk00[0x10];       // 00
    Stack_d882f0 stack;             // 10
    std::uint8_t unk40[0xB0];       // 40
    StringContext_d882f0 context;   // F0

    StringManager_d882f0* GetStringManager() const { return context.movie->strings; }
};
static_assert(offsetof(Environment_d882f0, context) == 0xF0, "Environment_d882f0::context offset");

struct TargetBase_d882f0
{
    std::uint8_t unk00[0x20];  // 00
};

struct Listener_d882f0
{
    std::uint8_t unk00[8];  // 00
};

struct Target_d882f0 : TargetBase_d882f0, Listener_d882f0
{
};

void Invoke_d882f0(Environment_d882f0* a_environment, Listener_d882f0* a_listener, const String_d882f0& a_name, std::int32_t a_count, std::int32_t a_firstIndex);  // external: 0xdb8f50

extern const char g_eventName_d882f0[];  // external: 0x1a2ed38

void Function_d882f0(Target_d882f0* a_target, Environment_d882f0& a_environment, double a_number);  // compared: 0xd882f0
