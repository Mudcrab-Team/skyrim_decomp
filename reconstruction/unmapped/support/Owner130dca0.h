// Source exposure: binary-analysis (the pinned image listing and its vtable layout).
// Code origin: original; a class declaration from which the compiler emits the compared adjustor thunk.
// SPDX-License-Identifier: CC0-1.0
// Owner130dca0, Owner130dca0::~Owner130dca0, Base130dca0, Interface130dca0, Base130dca0::unk008 to Base130dca0::unk118: GUESS(low) STANDIN; placeholder names, only the base offset the thunk applies is observed
#pragma once

#include <cstdint>

// The primary base; it fills the first 0x120 bytes, its fields are not identified.
class Base130dca0
{
public:
    virtual ~Base130dca0();

    std::uint64_t unk008;  // 008
    std::uint64_t unk010;  // 010
    std::uint64_t unk018;  // 018
    std::uint64_t unk020;  // 020
    std::uint64_t unk028;  // 028
    std::uint64_t unk030;  // 030
    std::uint64_t unk038;  // 038
    std::uint64_t unk040;  // 040
    std::uint64_t unk048;  // 048
    std::uint64_t unk050;  // 050
    std::uint64_t unk058;  // 058
    std::uint64_t unk060;  // 060
    std::uint64_t unk068;  // 068
    std::uint64_t unk070;  // 070
    std::uint64_t unk078;  // 078
    std::uint64_t unk080;  // 080
    std::uint64_t unk088;  // 088
    std::uint64_t unk090;  // 090
    std::uint64_t unk098;  // 098
    std::uint64_t unk0A0;  // 0A0
    std::uint64_t unk0A8;  // 0A8
    std::uint64_t unk0B0;  // 0B0
    std::uint64_t unk0B8;  // 0B8
    std::uint64_t unk0C0;  // 0C0
    std::uint64_t unk0C8;  // 0C8
    std::uint64_t unk0D0;  // 0D0
    std::uint64_t unk0D8;  // 0D8
    std::uint64_t unk0E0;  // 0E0
    std::uint64_t unk0E8;  // 0E8
    std::uint64_t unk0F0;  // 0F0
    std::uint64_t unk0F8;  // 0F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
};
static_assert(sizeof(Base130dca0) == 0x120, "primary base size");

// The secondary base whose table starts with the compared thunk.
class Interface130dca0
{
public:
    virtual ~Interface130dca0();
};

class Owner130dca0 : public Base130dca0, public Interface130dca0
{
public:
    Owner130dca0();
    ~Owner130dca0() override;  // deleting destructor at 0x130dca0, not compared here
};
