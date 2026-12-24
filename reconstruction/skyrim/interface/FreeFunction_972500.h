// Source exposure: mixed (the pinned image listing; CrashLogger names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// HeadPart972500: STANDIN GUESS(low); a view of BGSHeadPart
// HeadPart972500::extraParts, HeadPart972500::extraPartCount: CRASHLOGGER_PDB(59818@2026.10.24); the storage and the size of one array there
// HeadPartRef972500: GUESS(low); an element of the array, which holds the pointer to one part
// PartVisitor972500: GUESS(low); a small object that is copied for every part
// LoadExtraParts, LoadPart96a860, LoadPartRange, HeadPartRef972500::get, HeadPartRef972500::part, HeadPart972500::unk00, HeadPart972500::extraPartCapacity, PartVisitor972500::owner, a_part, a_visitor, a_first, a_last: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HeadPart972500;

struct HeadPartRef972500
{
    HeadPart972500* get() const { return part; }

    HeadPart972500* part;  // 00
};
static_assert(sizeof(HeadPartRef972500) == 8, "HeadPartRef972500 size");

struct HeadPart972500
{
    std::uint8_t       unk00[0x70];        // 00
    HeadPartRef972500* extraParts;         // 70
    std::uint64_t      extraPartCapacity;  // 78
    std::uint32_t      extraPartCount;     // 80
};
static_assert(offsetof(HeadPart972500, extraPartCount) == 0x80, "extraPartCount offset");

struct PartVisitor972500
{
    void* owner;  // 00; not read here
};

void LoadPart96a860(HeadPart972500* a_part);  // callee at 0x96a860; presumably loads one part

void LoadExtraParts(HeadPart972500* a_part, const PartVisitor972500& a_visitor);
