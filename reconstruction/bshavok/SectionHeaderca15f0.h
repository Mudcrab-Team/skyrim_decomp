// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling-build symbol names; through the included headers, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SectionHeaderca15f0, GetExports, GetImports, exportsOffset, importsOffset, endOffset, unk00, a_data, a_entries: GUESS(low) STANDIN; a section of a loaded packfile, only the tables read here
// NamedPlaceca15f0, place, name: GUESS(low) STANDIN
// ReadIntca17b0: GUESS(low) CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it extractAndAdvance
// a_base, a_offset, first, table, position, offset, entry: GUESS(low)
// Functionca17c0: declared in unmapped/support/FreeFunction_ca17c0.h
// hkArray, hkArrayUtil, hkContainerHeapAllocator: declared in bshavok/hkArrayUtil.h and bshavok/hkContainerHeapAllocator.h
// ExpandBy, a_count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../unmapped/support/FreeFunction_ca17c0.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// Reads the integer at an offset and moves the offset past it.
std::int32_t ReadIntca17b0(const char* a_base, std::int32_t* a_offset);  // callee at 0xca17b0

// A name and the place in the section that it stands for.
struct NamedPlaceca15f0
{
    // A new entry starts out unset; whoever adds it fills it in.
    NamedPlaceca15f0() {}

    const char* name;   // 00
    const char* place;  // 08
};

// Adds entries at the end of an array and returns the first new one. The array grows once, and only when it is full, so
// the callers may ask for one entry at a time only.
inline NamedPlaceca15f0& ExpandBy(hkArray<NamedPlaceca15f0>& a_entries, std::int32_t a_count)
{
    if (a_entries._size == (a_entries._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::s_alloc, &a_entries, sizeof(NamedPlaceca15f0));
    }
    for (std::int32_t i = 0; i < a_count; ++i) {
        new (&a_entries._data[a_entries._size + i]) NamedPlaceca15f0;
    }
    NamedPlaceca15f0& first = a_entries._data[a_entries._size];
    a_entries._size += a_count;
    return first;
}

// The table offsets of a packfile section, counted from the start of its data.
struct SectionHeaderca15f0
{
    // Appends the names the section gives out, and the places it wants filled in from outside.
    void GetExports(const char* a_data, hkArray<NamedPlaceca15f0>& a_entries) const;
    void GetImports(const char* a_data, hkArray<NamedPlaceca15f0>& a_entries) const;

    std::uint32_t unk00[9];       // 00
    std::int32_t  exportsOffset;  // 24
    std::int32_t  importsOffset;  // 28
    std::int32_t  endOffset;      // 2C
};
static_assert(sizeof(SectionHeaderca15f0) == 0x30, "section header size");
