// Source exposure: mixed (the pinned image listing; through hkBool.h, the public New Vegas sibling decompilation, the public Fallout 3 sibling decompilation and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recorderb97760, Recorderb97760::WriteRecord, Datab97760, Recordb97760, hasId, id, unk6C, data, nextRecord, unkB8, a_hasId, a_id, values: GUESS(low) STANDIN; the owner class and the copied data are not identified
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40: GUESS(low)
// hkBool: declared in bshavok/hkBool.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkBool.h"

// The data that is copied into a record as a whole.
struct Datab97760
{
    std::uint64_t values[13];  // 00
};

struct Recordb97760
{
    Datab97760    data;   // 00
    std::uint32_t id;     // 68 only written when hasId is set
    hkBool        unk6C;  // 6C
    hkBool        hasId;  // 6D
};
static_assert(sizeof(Recordb97760) == 0x70, "the distance between two records");

// A partial view of the class that owns the function.
class Recorderb97760
{
public:
    void WriteRecord(hkBool a_hasId, std::uint32_t a_id);

    std::uint64_t unk00;       // 00
    std::uint64_t unk08;       // 08
    std::uint64_t unk10;       // 10
    std::uint64_t unk18;       // 18
    std::uint64_t unk20;       // 20
    std::uint64_t unk28;       // 28
    std::uint64_t unk30;       // 30
    std::uint64_t unk38;       // 38
    std::uint64_t unk40;       // 40
    Recordb97760* nextRecord;  // 48
    Datab97760    data;        // 50
    hkBool        unkB8;       // B8
};
static_assert(offsetof(Recorderb97760, unkB8) == 0xB8, "unkB8 offset");
