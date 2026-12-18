// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SimpleValue, SimpleValue::FromObjectHandle: CRASHLOGGER_PDB(59818@2026.10.24)
// type, value, Clear: GUESS(low) STANDIN
#pragma once
#include <cstdint>
#include <cstddef>
namespace BSScript
{
namespace BoundScript
{
class SimpleValue
{
public:
    std::uint32_t FromObjectHandle(std::uint64_t a_handle);  // compared: 0x14972f0
    void Clear();                                           // compared callee: 0x1497c50
    std::uint16_t type;      // 000
    std::uint8_t pad000[6];  // 002
    std::uint64_t value;     // 008
};
}
}
static_assert(offsetof(BSScript::BoundScript::SimpleValue, value) == 0x8, "value offset");
