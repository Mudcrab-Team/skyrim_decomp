// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction matching the pinned image listing and PDB metadata.
// SPDX-License-Identifier: CC0-1.0
// StructArrayImplementation, StructFieldImpl, StructFieldDesc, m_fields, m_numFields, m_size: GUESS(low) STANDIN
// StructArrayImplementation::setSize: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct StructFieldImpl
{
    virtual ~StructFieldImpl();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void SetSize(std::int32_t a_size);  // 04
};

struct StructFieldDesc
{
    std::uint8_t pad00[0x8];  // 00
    StructFieldImpl* impl;    // 08
};
static_assert(sizeof(StructFieldDesc) == 0x10, "StructFieldDesc size");

class StructArrayImplementation
{
public:
    void setSize(std::int32_t a_size);  // compared: 0xc637e0

    std::uint8_t pad00[0x10];   // 00
    StructFieldDesc* m_fields;  // 10
    std::int32_t m_numFields;   // 18
    std::uint8_t pad1C[0xC];    // 1C
    std::int32_t m_size;        // 28
};
static_assert(offsetof(StructArrayImplementation, m_fields) == 0x10, "StructArrayImplementation::m_fields offset");
static_assert(offsetof(StructArrayImplementation, m_numFields) == 0x18, "StructArrayImplementation::m_numFields offset");
static_assert(offsetof(StructArrayImplementation, m_size) == 0x28, "StructArrayImplementation::m_size offset");
