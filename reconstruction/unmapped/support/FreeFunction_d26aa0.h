// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; this project's merged units named below).
// Code origin: original reconstruction from the pinned image listing; the stack and value layouts follow this project's thirdparty/scaleform/PagedStackcf69d0.h.
// Functiond26aa0, StringNode_d26aa0, StringRef_d26aa0, StringManager_d26aa0, GlobalContext_d26aa0, Value_d26aa0, ValuePage_d26aa0, ValueStack_d26aa0, Environment_d26aa0: GUESS(low)
// EnterPage, LeavePage, TopIndex, At, PushSlot, Push, Pop, PopItems, ReleaseNode, CreateString, CreateWideString, InvokeWithStackArguments, LogScriptError, GetStringManager, g_badWideFormat_1a28e98, g_badLongFormat_1a28ed8, g_badFormat_1a28f18, g_badCharacter_1a28f50: GUESS(low)
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <new>

// A counted string of the script engine.
struct StringNode_d26aa0
{
    void ReleaseNode();  // callee at 0xd0a7e0

    const char*   text;      // 00
    void*         manager;   // 08
    std::int32_t  refCount;  // 10
};
static_assert(offsetof(StringNode_d26aa0, refCount) == 0x10, "refCount offset");

// Holds one reference to a string.
struct StringRef_d26aa0
{
    explicit StringRef_d26aa0(StringNode_d26aa0* a_node) : node(a_node) { ++node->refCount; }
    ~StringRef_d26aa0()
    {
        if (--node->refCount == 0) {
            node->ReleaseNode();
        }
    }

    StringNode_d26aa0* node;  // 00
};

struct StringManager_d26aa0
{
    StringNode_d26aa0* CreateString(const char* a_text);         // callee at 0xd09c80
    StringNode_d26aa0* CreateWideString(const wchar_t* a_text);  // callee at 0xd0a300
};

struct GlobalContext_d26aa0
{
    std::uint64_t         unk000[0x9F];   // 000
    StringManager_d26aa0* stringManager;  // 4F8
};
static_assert(offsetof(GlobalContext_d26aa0, stringManager) == 0x4F8, "stringManager offset");

// A script value: a type tag and what the type needs.
struct Value_d26aa0
{
    enum NullTag
    {
        kNullValue
    };

    Value_d26aa0() : type(0) {}
    explicit Value_d26aa0(NullTag) : type(1) {}
    explicit Value_d26aa0(bool a_value) : type(2), boolean(a_value) {}
    explicit Value_d26aa0(double a_value) : type(3), number(a_value) {}
    explicit Value_d26aa0(std::int32_t a_value) : type(4), integer(a_value) {}
    explicit Value_d26aa0(const StringRef_d26aa0& a_value) : type(5), string(a_value.node) { ++string->refCount; }
    Value_d26aa0(const Value_d26aa0& a_other);             // callee at 0xd0b700
    Value_d26aa0& operator=(const Value_d26aa0& a_other);  // callee at 0xd0be80
    ~Value_d26aa0();                                       // callee at 0xd0be30

    std::uint8_t type;  // 00
    union
    {
        bool               boolean;
        std::int32_t       integer;
        double             number;
        StringNode_d26aa0* string;
    };                       // 08
    std::uint64_t unk10[2];  // 10
};
static_assert(sizeof(Value_d26aa0) == 0x20, "value size");

struct ValuePage_d26aa0
{
    Value_d26aa0 values[32];
};

// A stack of values that grows page by page.
struct ValueStack_d26aa0
{
    void EnterPage();  // callee at 0xcf6b80
    void LeavePage();  // callee at 0xcf69d0

    // The index of the top value, counted from the bottom of the first page.
    std::uint32_t TopIndex() const
    {
        return (pageCount - 1) * 32 + static_cast<std::uint32_t>(current - pageStart);
    }

    // The value at an index, or null above the top.
    Value_d26aa0* At(std::uint32_t a_index)
    {
        Value_d26aa0* value = nullptr;
        if (a_index <= TopIndex()) {
            value = &pages[a_index >> 5]->values[a_index & 31];
        }
        return value;
    }

    // Makes room for one more value.
    Value_d26aa0* PushSlot()
    {
        ++current;
        if (current >= pageEnd) {
            EnterPage();
        }
        return current;
    }

    template <class T>
    void Push(const T& a_value)
    {
        new (PushSlot()) Value_d26aa0(a_value);
    }

    // Destroys the top value.
    void Pop()
    {
        current->~Value_d26aa0();
        --current;
        if (current < pageStart) {
            LeavePage();
        }
    }

    void PopItems(std::uint32_t a_count)
    {
        for (; a_count != 0; --a_count) {
            Pop();
        }
    }

    Value_d26aa0*      current;      // 00
    Value_d26aa0*      pageStart;    // 08
    Value_d26aa0*      pageEnd;      // 10
    Value_d26aa0*      previousTop;  // 18
    ValuePage_d26aa0** pages;        // 20
    std::uint32_t      pageCount;    // 28
};
static_assert(offsetof(ValueStack_d26aa0, pageCount) == 0x28, "pageCount offset");

struct Environment_d26aa0
{
    void LogScriptError(const char* a_format, ...);  // callee at 0xd2b910

    StringManager_d26aa0* GetStringManager() const { return globalContext->stringManager; }

    std::uint64_t         unk000[2];      // 000
    ValueStack_d26aa0     stack;          // 010
    std::uint64_t         unk040[0x16];   // 040
    GlobalContext_d26aa0* globalContext;  // 0F0
};
static_assert(offsetof(Environment_d26aa0, globalContext) == 0xF0, "globalContext offset");

extern const char g_badWideFormat_1a28e98[];
extern const char g_badLongFormat_1a28ed8[];
extern const char g_badFormat_1a28f18[];
extern const char g_badCharacter_1a28f50[];

// Calls a function value with arguments that already lie on the stack.
bool InvokeWithStackArguments(
    const Value_d26aa0* a_function,
    Value_d26aa0*       a_result,
    const Value_d26aa0* a_this,
    Environment_d26aa0* a_environment,
    std::int32_t        a_argumentCount,
    std::uint32_t       a_firstArgument,
    const char*         a_methodName);  // callee at 0xd26750

bool Functiond26aa0(
    const Value_d26aa0* a_function,
    Value_d26aa0*       a_result,
    const Value_d26aa0* a_this,
    Environment_d26aa0* a_environment,
    const char*         a_argumentFormat,
    std::va_list        a_arguments,
    const char*         a_methodName);  // compared: 0xd26aa0
