// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; this project's merged units named below).
// Code origin: original reconstruction from the pinned image listing; the stack layout follows this project's thirdparty/scaleform/PagedStackcf69d0.h, the call and function reference layouts its FreeFunction_d26750.h (CC0-1.0).
// Functiond6b410, StringNode_d6b410, StringRef_d6b410, RefObject_d6b410, FunctionRef_d6b410, Value_d6b410, ValueStack_d6b410, Environment_d6b410, CallBase_d6b410, FunctionCall_d6b410, SortOrder_d6b410: GUESS(low)
// EnterPage, LeavePage, TopIndex, Push, PopItems, ReleaseNode, ReleaseInternal, Release, GetLength, LocaleCompare, CompareNoCase, ParseNumber, ReadNumber, ReadResult, ToNumber, ToString, ToCStr, IsNumber, Invoke, Directed, kCaseInsensitive, kDescending, kNumeric, kLocale: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Environment_d6b410;
struct FunctionCall_d6b410;

// A counted string of the script engine.
struct StringNode_d6b410
{
    void ReleaseNode();  // callee at 0xd0a7e0

    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    const char*   text;      // 00
    void*         manager;   // 08
    std::uint32_t refCount;  // 10
};
static_assert(offsetof(StringNode_d6b410, refCount) == 0x10, "refCount offset");

// Holds one reference to a string.
struct StringRef_d6b410
{
    ~StringRef_d6b410()
    {
        node->Release();
    }

    const char* ToCStr() const { return node->text; }

    std::uint32_t GetLength() const;                                                               // callee at 0xd0a470
    std::int32_t  LocaleCompare(const char* a_text, std::size_t a_length, bool a_matchCase) const;  // callee at 0xd0a4e0

    StringNode_d6b410* node;  // 00
};

// A script value: a type tag and what the type needs.
struct Value_d6b410
{
    Value_d6b410() : type(0) {}
    Value_d6b410(const Value_d6b410& a_other);  // callee at 0xd0b700
    ~Value_d6b410();                            // callee at 0xd0be30

    double           ToNumber(Environment_d6b410* a_environment) const;                                                 // callee at 0xd0e090
    StringRef_d6b410 ToString(Environment_d6b410* a_environment, std::int32_t a_precision, bool a_forDebug) const;  // callee at 0xd0ead0

    bool IsNumber() const { return type == 3 || type == 4; }

    std::uint8_t  type;     // 00
    std::uint64_t data[3];  // 08
};
static_assert(sizeof(Value_d6b410) == 0x20, "value size");

// A stack of values that grows page by page.
struct ValueStack_d6b410
{
    void EnterPage();  // callee at 0xcf6b80
    void LeavePage();  // callee at 0xcf69d0

    // The index of the top value, counted from the bottom of the first page.
    std::uint32_t TopIndex() const
    {
        return (pageCount - 1) * 32 + static_cast<std::uint32_t>(current - pageStart);
    }

    void Push(const Value_d6b410& a_value)
    {
        ++current;
        if (current >= pageEnd) {
            EnterPage();
        }
        new (current) Value_d6b410(a_value);
    }

    // Destroys a number of values from the top.
    void PopItems(std::uint32_t a_count)
    {
        for (; a_count != 0; --a_count) {
            current->~Value_d6b410();
            --current;
            if (current < pageStart) {
                LeavePage();
            }
        }
    }

    Value_d6b410* current;      // 00
    Value_d6b410* pageStart;    // 08
    Value_d6b410* pageEnd;      // 10
    Value_d6b410* previousTop;  // 18
    void*         pages;        // 20
    std::uint32_t pageCount;    // 28
};
static_assert(offsetof(ValueStack_d6b410, pageCount) == 0x28, "pageCount offset");

struct Environment_d6b410
{
    std::uint64_t     unk00[2];  // 00
    ValueStack_d6b410 stack;     // 10
};

// A garbage-collected object of the script engine; only the slot of a function call is known.
struct RefObject_d6b410
{
    virtual ~RefObject_d6b410();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Invoke(const FunctionCall_d6b410& a_call, RefObject_d6b410* a_localFrame, const char* a_methodName);  // slot 10 (+0x50)

    void ReleaseInternal();  // callee at 0xcf6c80

    void Release()
    {
        if ((refCount & 0x3FFFFFFu) != 0) {
            --refCount;
            ReleaseInternal();
        }
    }

    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
};
static_assert(offsetof(RefObject_d6b410, refCount) == 0x10, "refCount offset");

// A function with the local frame it closes over; a flag bit marks each half that is not owned.
struct FunctionRef_d6b410
{
    FunctionRef_d6b410()
    {
        flags = 0;
        function = nullptr;
        localFrame = nullptr;
    }

    void Invoke(const FunctionCall_d6b410& a_call, const char* a_methodName) const
    {
        function->Invoke(a_call, localFrame, a_methodName);
    }

    RefObject_d6b410* function;    // 00
    RefObject_d6b410* localFrame;  // 08
    std::uint8_t      flags;       // 10
};
static_assert(sizeof(FunctionRef_d6b410) == 0x18, "function reference size");

struct CallBase_d6b410
{
    virtual ~CallBase_d6b410() {}
};

// What a called script function gets to see.
struct FunctionCall_d6b410 : CallBase_d6b410
{
    FunctionCall_d6b410(Value_d6b410* a_result, void* a_this, Environment_d6b410* a_environment, std::uint32_t a_argumentCount, std::uint32_t a_firstArgument) :
        result(a_result),
        thisObject(a_this),
        environment(a_environment),
        argumentCount(a_argumentCount),
        firstArgument(a_firstArgument)
    {
    }

    ~FunctionCall_d6b410()
    {
        if (!(callee.flags & 2u) && callee.function) {
            callee.function->Release();
        }
        callee.function = nullptr;
        if (!(callee.flags & 1u) && callee.localFrame) {
            callee.localFrame->Release();
        }
        callee.localFrame = nullptr;
    }

    // Reads the result as a whole number; false for a call that was made without a place for one, as the merged 0xd26750 allows.
    bool ReadResult(Environment_d6b410* a_environment, std::int32_t& a_number) const
    {
        if (!result) {
            return false;
        }
        a_number = static_cast<std::int32_t>(result->ToNumber(a_environment));
        return true;
    }

    Value_d6b410*       result;         // 08
    void*               thisObject;     // 10
    FunctionRef_d6b410  callee;         // 18
    Environment_d6b410* environment;    // 30
    std::uint32_t       argumentCount;  // 38
    std::uint32_t       firstArgument;  // 3C
};
static_assert(offsetof(FunctionCall_d6b410, environment) == 0x30, "environment offset");
static_assert(sizeof(FunctionCall_d6b410) == 0x40, "call size");

// How a script array is to be sorted.
struct SortOrder_d6b410
{
    enum : std::uint32_t
    {
        kCaseInsensitive = 1 << 0,
        kDescending = 1 << 1,
        kNumeric = 1 << 4,
        kLocale = 1 << 10
    };

    // Turns the result of a comparison around for a descending order.
    std::int32_t Directed(std::int32_t a_result) const { return (flags & kDescending) ? -a_result : a_result; }

    void*               thisObject;   // 00
    std::uint32_t       flags;        // 08
    FunctionRef_d6b410  compare;      // 10
    Environment_d6b410* environment;  // 28
};
static_assert(offsetof(SortOrder_d6b410, environment) == 0x28, "environment offset");

double       ParseNumber(const char* a_text, char** a_end);          // callee at 0xcfc330
std::int32_t CompareNoCase(const char* a_first, const char* a_second);  // callee at 0xcfe2f0

// Reads text as a number; false when the text is not wholly a number.
inline bool ReadNumber(const char* a_text, double& a_number)
{
    if (a_text) {
        const char start = *a_text;
        if ((start >= '0' && start <= '9') || start == '+' || start == '-' || start == '.') {
            char* end;
            a_number = ParseNumber(a_text, &end);
            if (!end || *end == 0) {
                return true;
            }
        }
    }
    return false;
}

std::int32_t Functiond6b410(const SortOrder_d6b410* a_order, const Value_d6b410* a_first, const Value_d6b410* a_second);  // compared: 0xd6b410
