// Source exposure: mixed (the pinned image listing; community declarations through unmapped/support/Profile_e57e60.h and the header it includes).
// Code origin: original reconstruction from the pinned image listing; the collection classes and the text member come from the included merged headers.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Stats_e57a40, Graph_e57a40, Items_e57a40, Entries_e57a40, AutoHeap_e57a40, operator new, Adopt, items, tree, entries, graph108, graph110, graph118, name, values, owner, unk10, unk18, unk1C, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkD8, unkE0, unkE8, unkF0, unkF8, unk100, unk120, unk128, unk130, a_destination, a_heap, a_size, a_value, info: GUESS(low)
// The class: an accepted unit in unmapped/support views the same object as counters followed by plain bytes; it is declared here because the constructor needs typed members.
// ProfileRecords_e57e60, Name, NamedGroup, Tree: from unmapped/support/Profile_e57e60.h, labelled there
// GRefCountImpl, GPtr, GArrayData, GAllocDebugInfo, g_globalHeap, AllocAutoHeap, Release, _ptr: from thirdparty/scaleform/GRefCountImplCore.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Profile_e57e60.h"

// A named list of numbers with its own settings.
struct Graph_e57a40 : GRefCountImpl
{
    // Starts with no numbers and zeroed settings.
    Graph_e57a40() : unk18(0), unk1C(0), unk20(0), unk40(0) {}

    ProfileRecords_e57e60::Name name;    // 10
    std::uint32_t               unk18;   // 18
    std::uint16_t               unk1C;   // 1C
    std::uint32_t               unk20;   // 20
    GArrayData<unsigned>        values;  // 28
    std::uint64_t               unk40;   // 40
};
static_assert(sizeof(Graph_e57a40) == 0x48, "Graph_e57a40 size");

struct Items_e57a40;
struct Entries_e57a40;

// Picks the heap that the given object comes from.
struct AutoHeap_e57a40
{
    const void* owner;  // 00
};

inline void* operator new(std::size_t a_size, AutoHeap_e57a40 a_heap) noexcept  // noexcept: as the nothrow operator new of the standard header <new>, it answers a failed request with null
{
    const GAllocDebugInfo info = { 2 };
    return g_globalHeap->AllocAutoHeap(a_heap.owner, a_size, &info);
}

// Takes over the reference of a new object and gives up the old one.
template <class T>
inline void Adopt(GPtr<T>& a_destination, T* a_value)
{
    if (a_destination._ptr) {
        a_destination._ptr->Release();
    }
    a_destination._ptr = a_value;
}

// The collections of one profile, all empty at the start.
class Stats_e57a40 : public GRefCountImpl
{
public:
    Stats_e57a40();  // compared: 0xe57a40

    std::uint64_t unk10 = 0;  // 10
    std::uint64_t unk18 = 0;  // 18
    std::uint64_t unk20 = 0;  // 20
    std::uint64_t unk28 = 0;  // 28
    std::uint64_t unk30 = 0;  // 30
    std::uint64_t unk38 = 0;  // 38
    std::uint64_t unk40 = 0;  // 40
    std::uint64_t unk48 = 0;  // 48
    std::uint64_t unk50 = 0;  // 50
    std::uint64_t unk58 = 0;  // 58
    std::uint64_t unk60 = 0;  // 60
    std::uint64_t unk68 = 0;  // 68
    std::uint64_t unk70 = 0;  // 70
    std::uint64_t unk78 = 0;  // 78
    std::uint64_t unk80 = 0;  // 80
    std::uint64_t unk88 = 0;  // 88
    std::uint64_t unk90 = 0;  // 90
    std::uint64_t unk98 = 0;  // 98
    std::uint64_t unkA0 = 0;  // A0
    std::uint64_t unkA8 = 0;  // A8
    std::uint64_t unkB0 = 0;  // B0
    std::uint64_t unkB8 = 0;  // B8
    std::uint64_t unkC0 = 0;  // C0
    GPtr<ProfileRecords_e57e60::NamedGroup<Items_e57a40>> items;  // C8
    GPtr<ProfileRecords_e57e60::Tree>                     tree;   // D0
    std::uint64_t unkD8 = 0;   // D8
    std::uint64_t unkE0 = 0;   // E0
    std::uint64_t unkE8 = 0;   // E8
    std::uint64_t unkF0 = 0;   // F0
    std::uint64_t unkF8 = 0;   // F8
    std::uint64_t unk100 = 0;  // 100
    GPtr<Graph_e57a40> graph108;  // 108
    GPtr<Graph_e57a40> graph110;  // 110
    GPtr<Graph_e57a40> graph118;  // 118
    std::uint64_t unk120 = 0;  // 120
    std::uint64_t unk128 = 0;  // 128
    std::uint64_t unk130 = 0;  // 130
    GPtr<ProfileRecords_e57e60::NamedGroup<Entries_e57a40>> entries;  // 138
};
static_assert(offsetof(Stats_e57a40, graph108) == 0x108, "Stats_e57a40::graph108 offset");
static_assert(sizeof(Stats_e57a40) == 0x140, "Stats_e57a40 size");
