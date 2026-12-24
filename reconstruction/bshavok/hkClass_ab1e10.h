// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStreamWriter: EXE_RTTI STANDIN; only what these functions need is declared
// Unk01, Unk02, Unk03, Write, GetSizeInBytes, unk00, GetDefault, members, unk30, defaults, g_zeros: GUESS(low); offsets and sizes are from the listing
// hkClassMember, hkClass: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkStreamWriter : public hkReferencedObject
{
public:
    virtual void         Unk01();
    virtual void         Unk02();
    virtual void         Unk03();
    virtual std::int32_t Write(const void* a_data, std::int32_t a_numBytes);
};

class hkClassMember
{
public:
    std::int32_t GetSizeInBytes() const;  // callee at 0xab0ae0

    std::uint8_t unk00[0x28];  // 00
};
class hkClass
{
public:
    std::int32_t GetDefault(std::int32_t a_member, hkStreamWriter* a_writer) const;
    std::uint8_t         unk00[0x28];  // 00
    const hkClassMember* members;      // 28
    std::uint8_t         unk30[0x8];   // 30
    const std::int32_t*  defaults;     // 38
};
extern const char g_zeros[];
