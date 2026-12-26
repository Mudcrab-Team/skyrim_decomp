// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStringPtr::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkStringPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// FormatType, value, type, version, unk10, DetectFormat, DetectFormat: GUESS(low); offsets and sizes are from the listing
// FormatDetails, hkSerializeUtil: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

class hkStringPtr
{
public:
    hkStringPtr();   // callee at 0xaa76c0
    ~hkStringPtr();  // callee at 0xaa77d0
    const char* _data;  // 00
};
// NOTE: original gives it back through memory, so it has constructors of its own.
struct FormatType
{
    FormatType() {}
    FormatType(const FormatType& a_rhs) : value(a_rhs.value) {}
    std::int32_t value;  // 0
};
struct FormatDetails
{
    FormatType   type;         // 00
    hkStringPtr  version;      // 08
    std::uint8_t unk10[0x10];  // 10
};
class hkSerializeUtil
{
public:
    static FormatType DetectFormat(void* a_reader);
    static void       DetectFormat(void* a_reader, FormatDetails& a_out);  // callee at 0xc2b6a0
};
