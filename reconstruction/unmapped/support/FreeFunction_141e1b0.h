// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdVector12dba20.h).
// Code origin: original reconstruction from the pinned image listing; queue locking and holder layout follow reconstruction/unmapped/support/FreeFunction_12f11d0.h (this project, CC0-1.0); inline string storage follows reconstruction/unmapped/support/FixedString_1349f30.h and FreeFunction_128c7b0.h (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// InlineString_141e1b0, FormatBuf_141e1b0, Text60_141e1b0, Text200Base_141e1b0, Text200_141e1b0, Payload_141e1b0, Response_141e1b0, QueuedResult_141e1b0, Result_141e1b0, Holder_141e1b0, QueuedHolder_141e1b0, EntryVec_141e1b0, LockObj_141e1b0, Slot_141e1b0, Queue_141e1b0, CallbackQueues_141e1b0, Callback_141e1b0, Lock_141e1b0, Unlock_141e1b0, g_status1000_141e1b0, g_status1001_141e1b0, g_status1002_141e1b0, g_status1003_141e1b0, g_status1007_141e1b0, g_status1008_141e1b0, g_status1009_141e1b0, g_twoTextFormat_141e1b0, GetStatusLabel_141e1b0, Function141e1b0: GUESS(low)
// StdAllocator12dba20: from std/StdVector12dba20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

#include "../../std/StdVector12dba20.h"

template <std::size_t Room, int Tag>
struct InlineString_141e1b0
{
    InlineString_141e1b0() { Clear(); }
    explicit InlineString_141e1b0(const char* a_text);  // callee at 0x1390280 (Room == 0x200)

    template <int OtherTag>
    explicit InlineString_141e1b0(const InlineString_141e1b0<Room, OtherTag>& a_src)
    {
        Clear();
        const std::size_t len = a_src.length;
        Append(a_src.Data(), len);
    }

    InlineString_141e1b0& operator=(const InlineString_141e1b0& a_rhs)
    {
        Clear();
        const std::size_t len = a_rhs.length;
        Append(a_rhs.Data(), len);
        return *this;
    }

    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    InlineString_141e1b0& Format(const char* a_format, ...);  // callee at 0x128d8b0
    void                  Append(const char* a_text, std::size_t a_count);  // callees at 0x1270a00 (64) and 0x13049c0 (0x200)

    bool        HasHeap() const { return heap.capacity() > 0; }
    const char* Data() const { return HasHeap() ? heap.data() : inlineText; }

    std::vector<char, StdAllocator12dba20<char>> heap;              // 000
    std::size_t                                  length;            // 018
    char                                         inlineText[Room];  // 020
};

using FormatBuf_141e1b0 = InlineString_141e1b0<64, 0>;
using Text60_141e1b0 = InlineString_141e1b0<64, 1>;
using Text200Base_141e1b0 = InlineString_141e1b0<0x200, 1>;
static_assert(sizeof(FormatBuf_141e1b0) == 0x60, "FormatBuf_141e1b0 size");
static_assert(sizeof(Text60_141e1b0) == 0x60, "Text60_141e1b0 size");
static_assert(sizeof(Text200Base_141e1b0) == 0x220, "Text200Base_141e1b0 size");

struct Text200_141e1b0 : public Text200Base_141e1b0
{
    explicit Text200_141e1b0(const char* a_text)
        : Text200Base_141e1b0(a_text)
    {
    }
};
static_assert(sizeof(Text200_141e1b0) == 0x220, "Text200_141e1b0 size");

struct Payload_141e1b0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Payload_141e1b0) == 0x10, "Payload_141e1b0 size");

struct Response_141e1b0
{
    std::uint64_t   unk00;      // 00
    Payload_141e1b0 payload08;  // 08
    std::uint16_t   status18;   // 18
    std::uint16_t   unk1A;      // 1A
    std::uint32_t   unk1C;      // 1C
    Text60_141e1b0  text20;     // 20
    std::uint64_t   unk80;      // 80
    std::uint64_t   unk88;      // 88
    std::uint64_t   code90;     // 90
    Text200_141e1b0 text98;     // 98
};
static_assert(offsetof(Response_141e1b0, payload08) == 0x08, "Response_141e1b0::payload08 offset");
static_assert(offsetof(Response_141e1b0, status18) == 0x18, "Response_141e1b0::status18 offset");
static_assert(offsetof(Response_141e1b0, text20) == 0x20, "Response_141e1b0::text20 offset");
static_assert(offsetof(Response_141e1b0, code90) == 0x90, "Response_141e1b0::code90 offset");
static_assert(offsetof(Response_141e1b0, text98) == 0x98, "Response_141e1b0::text98 offset");

struct QueuedResult_141e1b0
{
    virtual ~QueuedResult_141e1b0();
    virtual void Release();

    std::uint64_t unk08[14];  // 008
    std::uint64_t unk78;      // 078
};
static_assert(offsetof(QueuedResult_141e1b0, unk78) == 0x78, "QueuedResult_141e1b0::unk78 offset");

struct Result_141e1b0 : public QueuedResult_141e1b0
{
    void SetMessage(Text200_141e1b0&& a_text);  // callee at 0x1420260

    std::uint64_t   unk80[255];  // 080
    std::uint64_t   code878;     // 878
    Text200_141e1b0 text880;     // 880
};
static_assert(offsetof(Result_141e1b0, code878) == 0x878, "Result_141e1b0::code878 offset");
static_assert(offsetof(Result_141e1b0, text880) == 0x880, "Result_141e1b0::text880 offset");

template <class T>
struct Holder_141e1b0
{
    using Deleter = void (*)(void*);

    Holder_141e1b0(Holder_141e1b0&& a_other)
        : ptr(a_other.ptr)
        , deleter(a_other.deleter)
    {
        a_other.ptr = nullptr;
        a_other.deleter = nullptr;
    }

    template <class U>
    Holder_141e1b0(Holder_141e1b0<U>&& a_other)
        : ptr(a_other.ptr)
        , deleter(a_other.deleter)
    {
        a_other.ptr = nullptr;
        a_other.deleter = nullptr;
    }

    ~Holder_141e1b0()
    {
        if (deleter)
        {
            deleter(ptr);
        }
        ptr = nullptr;
    }

    T*      ptr;      // 00
    Deleter deleter;  // 08
};

using QueuedHolder_141e1b0 = Holder_141e1b0<QueuedResult_141e1b0>;
static_assert(sizeof(QueuedHolder_141e1b0) == 0x10, "QueuedHolder_141e1b0 size");

using EntryVec_141e1b0 = std::vector<QueuedHolder_141e1b0, StdAllocator12dba20<QueuedHolder_141e1b0>>;

struct LockObj_141e1b0
{
    void*          debugInfo;       // 00
    long           lockCount;       // 08
    long           recursionCount;  // 0C
    void*          owningThread;    // 10
    void*          lockSemaphore;   // 18
    std::uintptr_t spinCount;       // 20
};
static_assert(sizeof(LockObj_141e1b0) == 0x28, "LockObj_141e1b0 size");

void Lock_141e1b0(LockObj_141e1b0* a_lock);    // callee at 0x12ed490
void Unlock_141e1b0(LockObj_141e1b0* a_lock);  // callee at 0x12ed4a0

struct Slot_141e1b0
{
    LockObj_141e1b0  lock;     // 00
    EntryVec_141e1b0 entries;  // 28
};
static_assert(sizeof(Slot_141e1b0) == 0x40, "Slot_141e1b0 size");

struct Queue_141e1b0
{
    std::uint64_t unk00;     // 00
    std::int32_t  current;   // 08
    std::uint32_t unk0C;     // 0C
    Slot_141e1b0  slots[2];  // 10
};
static_assert(offsetof(Queue_141e1b0, current) == 0x08, "Queue_141e1b0::current offset");
static_assert(offsetof(Queue_141e1b0, slots) == 0x10, "Queue_141e1b0::slots offset");

struct CallbackQueues_141e1b0
{
    void Add(QueuedHolder_141e1b0&& a_entry)
    {
        Queue_141e1b0* const target = queues;
        if (target)
        {
            LockObj_141e1b0* const first = &target->slots[0].lock;
            Lock_141e1b0(first);
            LockObj_141e1b0* const second = &target->slots[1].lock;
            Lock_141e1b0(second);
            // NOTE: original takes the active slot's lock again even though both locks are already held.
            Slot_141e1b0& slot = target->slots[target->current];
            Lock_141e1b0(&slot.lock);
            slot.entries.push_back(std::move(a_entry));
            Unlock_141e1b0(&slot.lock);
            Unlock_141e1b0(second);
            Unlock_141e1b0(first);
        }
        else
        {
            a_entry.ptr->Release();
        }
    }

    Queue_141e1b0* queues;  // 00
};

struct Callback_141e1b0
{
    void HandleSuccess(Payload_141e1b0* a_payload);  // callee at 0x141f7f0

    CallbackQueues_141e1b0          queue;  // 00
    Holder_141e1b0<Result_141e1b0>  entry;  // 08
};
static_assert(offsetof(Callback_141e1b0, entry) == 0x08, "Callback_141e1b0::entry offset");

extern const char g_status1000_141e1b0[];     // data at 0x17f99f8
extern const char g_status1001_141e1b0[];     // data at 0x1b12c10
extern const char g_status1002_141e1b0[];     // data at 0x1b12c20
extern const char g_status1003_141e1b0[];     // data at 0x1b12c30
extern const char g_status1007_141e1b0[];     // data at 0x1b12c48
extern const char g_status1008_141e1b0[];     // data at 0x1b12c60
extern const char g_status1009_141e1b0[];     // data at 0x1b12c70
extern const char g_twoTextFormat_141e1b0[];  // data at 0x1817258

inline const char* GetStatusLabel_141e1b0(std::uint16_t a_status)
{
    switch (a_status)
    {
    case 1000:
        return g_status1000_141e1b0;
    case 1001:
        return g_status1001_141e1b0;
    case 1002:
        return g_status1002_141e1b0;
    case 1003:
        return g_status1003_141e1b0;
    case 1007:
        return g_status1007_141e1b0;
    case 1008:
        return g_status1008_141e1b0;
    case 1009:
        return g_status1009_141e1b0;
    default:
        // literal: OBSERVED; empty string
        return "";
    }
}

void Function141e1b0(Callback_141e1b0* a_self, Response_141e1b0* a_response);  // compared: 0x141e1b0
