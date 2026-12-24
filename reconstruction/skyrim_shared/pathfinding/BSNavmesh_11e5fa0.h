// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// g_threadMarker_tls_0x768: GUESS(low); the per-thread marker of the shared sky/Sun_41ad30.h, at offset 0x768 of the thread block
// BSNavmesh_11e5fa0, UpdateEntry, UpdateEntryAt_11e6050, FindEntry, NavmeshEntry_11e5fa0, ThreadMarkerGuard_11e5fa0, saved, unk00, NavmeshEntryArray_11e5fa0, data, capacity, count, size, entries, id, a_id, a_value, a_index, a_context, index: GUESS(low) STANDIN
#pragma once

#include <cstdint>

extern __declspec(thread) std::uint32_t g_threadMarker_tls_0x768;

// Saves the per-thread marker and installs a new value for the scope.
class ThreadMarkerGuard_11e5fa0
{
public:
    explicit ThreadMarkerGuard_11e5fa0(std::uint32_t a_value) : saved(g_threadMarker_tls_0x768)
    {
        g_threadMarker_tls_0x768 = a_value;
    }

    ~ThreadMarkerGuard_11e5fa0() { g_threadMarker_tls_0x768 = saved; }

    std::uint32_t saved;
};

struct NavmeshEntry_11e5fa0
{
    std::uint8_t unk00[0x18];  // 00
    std::uint64_t id;  // 18
};

// A growable array of entry pointers: data, capacity, then count.
struct NavmeshEntryArray_11e5fa0
{
    NavmeshEntry_11e5fa0* operator[](std::uint32_t a_index) const { return data[a_index]; }
    std::uint32_t size() const { return count; }

    NavmeshEntry_11e5fa0** data;  // 00
    std::uint64_t capacity;  // 08
    std::uint32_t count;  // 10
};

struct BSNavmesh_11e5fa0
{
    bool UpdateEntry(const std::uint64_t& a_id, void* a_context);  // compared: 0x11e5fa0
    bool UpdateEntryAt_11e6050(std::uint32_t a_index, void* a_context);

    // The slot of the entry with the given id, or all bits set when there is none.
    std::uint32_t FindEntry(const std::uint64_t& a_id) const
    {
        for (std::uint32_t i = 0; i < entries.size(); ++i) {
            if (entries[i]->id == a_id) {
                return i;
            }
        }
        return 0xFFFFFFFF;
    }

    std::uint8_t unk00[0xD0];  // 00
    NavmeshEntryArray_11e5fa0 entries;  // D0
};
