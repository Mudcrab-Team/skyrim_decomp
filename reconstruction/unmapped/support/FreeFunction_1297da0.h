// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; bscore/BSTArray_ce0a20.h, std/HookAllocator12655f0.h and unmapped/support/WarningLog12586a0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; FixedVector_1297da0::Add follows the merged unit 0x12c3b90.
// Function1297da0, FixedText_1297da0, Append, heap, length, text, FixedVector_1297da0, kCapacity, Add, count, items, needed, Optional_1297da0, Get, value, hasValue, Request_1297da0, Filter_1297da0, name, description, kind, modes, platforms, ModePlatforms_1297da0, GetPlatforms_1297da0, g_empty_1297da0, g_warningFormat_1297da0, g_warningText_1297da0, the unk members, the parameters and the locals: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>
#include <vector>

#include "bscore/BSTArray_ce0a20.h"
#include "std/HookAllocator12655f0.h"
#include "unmapped/support/WarningLog12586a0.h"

extern const char g_empty_1297da0[];          // 0x1b58020
extern const char g_warningFormat_1297da0[];  // 0x1acf9f0
extern const char g_warningText_1297da0[];    // 0x1acf9a0

// A text that is kept in place while it is short enough and in a block of its own when it is not.
template <std::size_t Size>
class FixedText_1297da0
{
public:
    explicit FixedText_1297da0(const char* a_text) : length(0)
    {
        *this = a_text;
    }

    FixedText_1297da0& operator=(const char* a_text)
    {
        length = 0;
        text[0] = 0;
        heap.clear();
        Append(a_text);
        return *this;
    }

    void Append(const char* a_text);  // callees at 0x1270450 and 0x129a650

private:
    std::vector<char, HookAllocator12655f0<char>> heap;        // 00
    std::size_t                                   length;      // 18
    char                                          text[Size];  // 20
};

// Keeps up to nine elements in place; with one more, all of them move to a growing block.
class FixedVector_1297da0
{
public:
    static constexpr std::size_t kCapacity = 9;

    FixedVector_1297da0() : count(0) {}
    FixedVector_1297da0(const FixedVector_1297da0& a_other) : heap(a_other.heap), count(0) { *this = a_other; }
    ~FixedVector_1297da0()
    {
        heap.erase(heap.begin(), heap.end());
        count = 0;
    }

    FixedVector_1297da0& operator=(const FixedVector_1297da0& a_other);  // callee at 0x126f490

    void Add(const std::uint64_t& a_value)
    {
        if (!heap.empty()) {
            heap.push_back(a_value);
            count = heap.size();
        } else {
            const std::size_t needed = count + 1;
            if (needed > kCapacity) {
                WRITE_WARNING_LOG(g_warningFormat_1297da0, g_warningText_1297da0);
                heap.reserve(needed);
                for (std::size_t i = 0; i < count; ++i) {
                    heap.push_back(std::move(items[i]));
                }
                heap.push_back(a_value);
                count = heap.size();
            } else {
                items[needed - 1] = a_value;
                ++count;
            }
        }
    }

private:
    std::vector<std::uint64_t, HookAllocator12655f0<std::uint64_t>> heap;              // 00
    std::size_t                                                     count;             // 18
    std::uint64_t                                                   items[kCapacity];  // 20
};
static_assert(sizeof(FixedVector_1297da0) == 0x68, "FixedVector size");

// A value that may be absent.
template <class T>
class Optional_1297da0
{
public:
    // Replaces the value, or makes it when there is none yet.
    template <class U>
    Optional_1297da0& operator=(const U& a_value)
    {
        if (hasValue) {
            Get() = a_value;
        } else {
            ::new (static_cast<void*>(&value)) T(a_value);
            hasValue = true;
        }
        return *this;
    }

    T& Get();  // callees at 0x129ac70, 0x129ace0, 0x129ad50 and 0x127a8a0; an absent value is reported as an error

private:
    union
    {
        T value;  // only valid while hasValue is set
    };
    bool hasValue;  // after the value
};

// What the caller asks for, in the types of the game.
struct Request_1297da0
{
    std::uint64_t                                  unk00[5];     // 00
    const char*                                    name;         // 28
    std::uint64_t                                  unk30;        // 30
    const char*                                    description;  // 38
    std::uint64_t                                  unk40[6];     // 40
    std::int32_t                                   kind;         // 70
    std::uint32_t                                  unk74[3];     // 74
    BSTArray<std::uint32_t, BSTArrayHeapAllocator> modes;        // 80
};
static_assert(offsetof(Request_1297da0, modes) == 0x80, "Request::modes offset");

// The same in the types of the online service; everything in it may be absent.
struct Filter_1297da0
{
    Optional_1297da0<FixedText_1297da0<0x100>> name;         // 000
    Optional_1297da0<FixedVector_1297da0>      platforms;    // 128
    Optional_1297da0<FixedText_1297da0<0x20>>  description;  // 198
    Optional_1297da0<std::int32_t>             kind;         // 1E0
};
static_assert(sizeof(Filter_1297da0) == 0x1E8, "Filter size");

// The platforms of one mode; gives its storage back at the end.
class ModePlatforms_1297da0 : public BSTArray<std::uint64_t, BSTArrayHeapAllocator>
{
public:
    ~ModePlatforms_1297da0() { ReleaseStorage(); }
};

// Empties the array and fills it with the platforms of a mode.
void GetPlatforms_1297da0(std::uint32_t a_mode, BSTArray<std::uint64_t, BSTArrayHeapAllocator>* a_out);  // callee at 0x12b4590

void Function1297da0(const Request_1297da0& a_request, Filter_1297da0& a_filter);  // compared: 0x1297da0
