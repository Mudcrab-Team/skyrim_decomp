// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0xd357c0.
// SPDX-License-Identifier: CC0-1.0
// DisplayObjectBase, Cxform, m_parent, m_cxform, Prepend: GUESS(low)
// DisplayObjectBase::GetWorldCxform: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct Cxform
{
    void Prepend(const Cxform& rhs);  // external: 0xd6e3e0

    std::uint8_t data[0x20];  // 00
};
static_assert(sizeof(Cxform) == 0x20, "Cxform size");

class DisplayObjectBase
{
public:
    void GetWorldCxform(Cxform* out) const;  // compared: 0xd357c0

    std::uint8_t       pad00[0x30];  // 00
    DisplayObjectBase* m_parent;     // 30
    Cxform             m_cxform;     // 38
};
static_assert(offsetof(DisplayObjectBase, m_parent) == 0x30, "m_parent offset");
static_assert(offsetof(DisplayObjectBase, m_cxform) == 0x38, "m_cxform offset");
