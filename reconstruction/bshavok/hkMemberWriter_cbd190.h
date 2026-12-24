// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetArraySize, MemberData, unk00, data, type, WriteElements, hkMemberWriter, WriteArray: GUESS(low); offsets and sizes are from the listing
// hkClassMember: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

class hkClassMember
{
public:
    std::int32_t GetArraySize() const;  // callee at 0xc5abd0
};
struct MemberData
{
    std::uint8_t unk00[0x10];  // 00
    const void*  data;         // 10
    std::uint8_t type;         // 18
};
void WriteElements(const MemberData* a_data, void* a_writer, std::int32_t a_count);  // callee at 0xab10d0
class hkMemberWriter
{
public:
    static std::int32_t WriteArray(void* a_unk1, void* a_writer, const MemberData* a_data, const hkClassMember* a_member);
};
