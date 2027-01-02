// Source exposure: mixed (the pinned image listing; the merged headers FreeFunction_5f3e70.h, ProgressReport598230.h, FreeFunction_597720.h, FreeFunction_597d50.h, FreeFunction_15bb460.h, Content125ac80.h, labelled there).
// Code origin: original reconstruction written from the pinned image listing; the cancel-and-free loop follows FreeFunction_597720.cpp and the progress-reporting helpers follow ProgressReport598230.cpp (both this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the array cancellation/free loop after FreeFunction_597720.cpp and the two progress-reporting blocks after ProgressReport598230.cpp (this project, CC0-1.0).
// String_596780, Entry_596780, EntryArray_596780, PendingNode_596780, EventArg_596780, ProgressTable_596780, Function596780: GUESS(low) STANDIN
// CancelHandle_5f6ab0, FreeArray_ce0ed0, ClearWork1_597d50, ClearWork2_5985d0, Report597ee0, Report598760, DispatchEvent_15bb460, GetProgress: GUESS(low) STANDIN
// g_pendingReset_3210fc4, g_pendingHead_3210eb8, g_entries_3210ed0, g_handle_3210ef8, g_mgr_32049c0, g_progressTable_31e0138, g_handle_20b43b8, g_handle_20b43c0, g_lastPercent_3210fb8, g_lastPercent_3210fbc: GUESS(low)
// Table5f3e70, Function5f3e70: from FreeFunction_5f3e70.h; Content125ac80: from Content125ac80.h; labelled there
// a_mgr, a_handle, a_arr, a_code, a_percent, a_event, a_data, a_flags, a_value, a_low, a_high, a_left, a_right: GUESS(low)
// data, length, capacity, c_str, str00, handle10, str18, lastPercent, unk08, count, record, next, uintValue, strValue: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Content125ac80.h"
#include "FreeFunction_5f3e70.h"

struct String_596780
{
    ~String_596780();  // callee at 0x10d6a0

    const char* c_str() const
    {
        // literal: OBSERVED; empty string
        return data ? data : "";
    }

    const char*   data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(String_596780) == 0x10, "String_596780 size");

struct Entry_596780
{
    String_596780 str00;        // 00
    const void*   handle10;     // 10
    String_596780 str18;        // 18
    std::uint32_t lastPercent;  // 28
};
static_assert(offsetof(Entry_596780, handle10) == 0x10, "Entry_596780::handle10 offset");
static_assert(offsetof(Entry_596780, str18) == 0x18, "Entry_596780::str18 offset");
static_assert(offsetof(Entry_596780, lastPercent) == 0x28, "Entry_596780::lastPercent offset");
static_assert(sizeof(Entry_596780) == 0x30, "Entry_596780 size");

struct EntryArray_596780
{
    Entry_596780* data;   // 00
    std::uint64_t unk08;  // 08
    std::uint32_t count;  // 10
};
static_assert(offsetof(EntryArray_596780, count) == 0x10, "EntryArray_596780::count offset");

struct PendingNode_596780
{
    Content125ac80      record;  // 00
    PendingNode_596780* next;    // 28
};
static_assert(offsetof(PendingNode_596780, next) == 0x28, "PendingNode_596780::next offset");
static_assert(sizeof(PendingNode_596780) == 0x30, "PendingNode_596780 size");

union EventArg_596780
{
    std::uint32_t uintValue;
    const char*   strValue;
};
static_assert(sizeof(EventArg_596780) == 0x08, "EventArg_596780 size");

class ProgressTable_596780
{
public:
    float GetProgress(const void* a_handle);  // callee at 0x1257f60
};

extern bool                  g_pendingReset_3210fc4;   // data at 0x3210fc4
extern PendingNode_596780*   g_pendingHead_3210eb8;    // data at 0x3210eb8
extern EntryArray_596780     g_entries_3210ed0;        // data at 0x3210ed0
extern const void*           g_handle_3210ef8;         // data at 0x3210ef8
extern Table5f3e70*          g_mgr_32049c0;            // data at 0x32049c0
extern ProgressTable_596780* g_progressTable_31e0138;  // data at 0x31e0138
extern const void*           g_handle_20b43b8;         // data at 0x20b43b8
extern const void*           g_handle_20b43c0;         // data at 0x20b43c0
extern std::uint32_t         g_lastPercent_3210fb8;    // data at 0x3210fb8
extern std::uint32_t         g_lastPercent_3210fbc;    // data at 0x3210fbc

void CancelHandle_5f6ab0(Table5f3e70* a_mgr, const void* a_handle);                       // callee at 0x5f6ab0
void FreeArray_ce0ed0(EntryArray_596780* a_arr);                                          // callee at 0xce0ed0
void ClearWork1_597d50();                                                                 // callee at 0x597d50
void ClearWork2_5985d0();                                                                 // callee at 0x5985d0
void Report597ee0(std::uint32_t a_code, std::uint32_t a_percent);                         // callee at 0x597ee0
void Report598760(std::uint32_t a_code, std::uint32_t a_percent);                         // callee at 0x598760
void DispatchEvent_15bb460(std::uint32_t a_event, void* a_data, std::uint32_t a_flags);   // callee at 0x15bb460

// Resets queued/active content requests if requested, then polls and dispatches progress updates.
void Function596780();  // compared: 0x596780
