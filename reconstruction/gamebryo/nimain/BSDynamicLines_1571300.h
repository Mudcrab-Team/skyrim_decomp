// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSDynamicLines, BSLines: EXE_RTTI
// unk08, unk160, unk168, unk170: GUESS(low); the members are named by offset
// ClearedCount, value: STANDIN GUESS(low); its value is stored after the vtable pointer, which is what a member with its own constructor does in this compiler
// unk151: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A count that starts at zero.
struct ClearedCount
{
    ClearedCount() :
        value(0)
    {
    }

    std::uint32_t value;  // 00
};


// The base; its own layout is not spelled out.
class BSLines
{
public:
    BSLines();
    virtual ~BSLines();

    std::uint8_t unk08[0x148];  // 08
    std::uint8_t type;          // 150
    std::uint8_t unk151[0xF];   // 151
};
static_assert(sizeof(BSLines) == 0x160, "BSLines size");

// Lines whose points can change.
class BSDynamicLines : public BSLines
{
public:
    BSDynamicLines();
    ~BSDynamicLines() override;

    std::uint64_t unk160;  // 160
    ClearedCount  unk168;  // 168
    std::uint64_t unk170;  // 170
};
