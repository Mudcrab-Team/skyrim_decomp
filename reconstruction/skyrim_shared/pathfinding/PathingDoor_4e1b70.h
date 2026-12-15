// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// PathingDoor::Func16_14047DCA0: CRASHLOGGER_PDB(59818@2026.10.24)
// PathingDoor, DoorObj, Slot01, field10, unk08, pad08, LocalValue, value, expected, InitLocalAtCe2240, g_data18dd5c0: GUESS(low); offsets and call shape read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

class DoorObj
{
public:
    virtual ~DoorObj();                  // 00
    virtual std::int32_t Slot01();       // 01

    std::uint8_t unk08[0x8]; // 08
    std::uint32_t field10;   // 10
};

// LocalValue: GUESS(low); the stack slot the init call fills, first dword compared
struct LocalValue
{
    std::uint32_t value; // 00
    std::uint32_t unk04; // 04
};

extern const std::uint8_t g_data18dd5c0[];

void InitLocalAtCe2240(LocalValue* a_local, const std::uint8_t* a_data, std::uint64_t a_zero);

class PathingDoor
{
public:
    virtual ~PathingDoor();
    bool Func16_14047DCA0(DoorObj** a_objPtr); // compared: 0x4e1b70

    std::uint8_t pad08[0x8]; // 08
    std::uint32_t field10;   // 10
};
static_assert(offsetof(PathingDoor, field10) == 0x10, "field10 offset");
static_assert(offsetof(DoorObj, field10) == 0x10, "DoorObj field10 offset");
