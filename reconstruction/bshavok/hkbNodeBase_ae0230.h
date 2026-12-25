// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBindable: EXE_RTTI
// hkStringPtr, hkStringPtr::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, hkbNodeBase, unk30, name, unk40: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

class hkStringPtr
{
public:
    hkStringPtr();                         // callee at 0xaa76e0
    hkStringPtr(const hkStringPtr& a_rhs);  // callee at 0xaa7740
    ~hkStringPtr();                        // callee at 0xaa77d0

    const char* _data;  // 00
};
class hkbBindable
{
public:
    virtual ~hkbBindable();  // callee at 0xad1a70

    std::uint8_t unk08[0x28];  // 08
};
class __declspec(novtable) hkbNodeBase;
class hkbNodeBase : public hkbBindable
{
public:
    ~hkbNodeBase() {}

    std::uint64_t unk30;        // 30
    hkStringPtr   name;         // 38
    std::uint8_t  unk40[0x18];  // 40
};
