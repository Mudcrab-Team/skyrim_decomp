// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// data, MemberTable, unk00, FindMember, SetMember, StructArrayObject, SetByName, table, index: GUESS(low); offsets and sizes are from the listing
// MemberValue: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct MemberValue
{
    __m128 data;  // 00
};
struct MemberTable
{
    std::uint8_t unk00[0x10];    // 00
    void*        (*entries)[2];  // 10
};
std::int32_t FindMember(MemberTable* a_table);                                              // callee at 0xc5ec50
void         SetMember(void* a_member, std::int32_t a_index, const MemberValue& a_value);  // callee at 0xc62bd0
class StructArrayObject
{
public:
    void SetByName(const char* a_name, const __m128& a_value);
    std::uint8_t unk00[0x10];  // 00
    MemberTable* table;        // 10
    std::int32_t index;        // 18
};
