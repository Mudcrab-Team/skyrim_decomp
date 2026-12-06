// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

struct Mem_19aa30 {
    ~Mem_19aa30() noexcept;
};

struct Mem_ecd3f0 {
    ~Mem_ecd3f0() noexcept;
};

struct Base_fc79a0_38 {
    std::uint8_t unk00[0x38];
    ~Base_fc79a0_38() noexcept;
};

struct Mem_eb1100 {
    ~Mem_eb1100() noexcept;
};

struct Base_eb1100_10 {
    std::uint8_t unk00[0x10];
    ~Base_eb1100_10() noexcept;
};

struct Mem_144690 {
    ~Mem_144690() noexcept;
};

struct Mem_10d6a0 {
    ~Mem_10d6a0() noexcept;
};

struct Mem_5fbfe0 {
    ~Mem_5fbfe0() noexcept;
};

struct Mem_1275170 {
    ~Mem_1275170() noexcept;
};

struct Mem_585690 {
    ~Mem_585690() noexcept;
};

struct Mem_125d0f0 {
    ~Mem_125d0f0() noexcept;
};

struct Mem_5fbf40 {
    ~Mem_5fbf40() noexcept;
};

struct Mem_575690 {
    ~Mem_575690() noexcept;
};

struct Mem_1c6510 {
    ~Mem_1c6510() noexcept;
};

struct Mem_125ad10 {
    ~Mem_125ad10() noexcept;
};

struct Base_eb1100_8 {
    std::uint8_t unk00[0x8];
    ~Base_eb1100_8() noexcept;
};

struct Mem_62bbc0 {
    ~Mem_62bbc0() noexcept;
};

struct Base_62bbc0_18 {
    std::uint8_t unk00[0x18];
    ~Base_62bbc0_18() noexcept;
};

struct Mem_383b70 {
    ~Mem_383b70() noexcept;
};

struct Base_1496d90_8 {
    std::uint8_t unk00[0x8];
    ~Base_1496d90_8() noexcept;
};

struct Chain_19a8a0 : Base_fc79a0_38 {
    Mem_ecd3f0 m2;
    std::uint8_t unk_39[0x1f];
    Mem_19aa30 m1;
    ~Chain_19a8a0() noexcept;
};

struct Chain_2fe1c0 : Base_eb1100_10 {
    Mem_eb1100 m2;
    std::uint8_t unk_11[0x7];
    Mem_eb1100 m1;
    ~Chain_2fe1c0() noexcept;
};

struct Chain_596510 {
    std::uint8_t unk00[0x28];
    Mem_10d6a0 m3;
    std::uint8_t unk_29[0xf];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_144690 m1;
    ~Chain_596510() noexcept;
};

struct Chain_5f2df0 {
    std::uint8_t unk00[0x8];
    Mem_10d6a0 m3;
    std::uint8_t unk_9[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_29[0xf];
    Mem_10d6a0 m1;
    ~Chain_5f2df0() noexcept;
};

struct Chain_5fd9c0 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_5fbfe0 m1;
    ~Chain_5fd9c0() noexcept;
};

struct Chain_5fd9f0 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_1275170 m1;
    ~Chain_5fd9f0() noexcept;
};

struct Chain_5fda20 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_585690 m1;
    ~Chain_5fda20() noexcept;
};

struct Chain_5fda50 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_125d0f0 m1;
    ~Chain_5fda50() noexcept;
};

struct Chain_5fda80 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_5fbf40 m1;
    ~Chain_5fda80() noexcept;
};

struct Chain_5fdb40 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_575690 m1;
    ~Chain_5fdb40() noexcept;
};

struct Chain_5fdb70 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_585690 m1;
    ~Chain_5fdb70() noexcept;
};

struct Chain_5fdba0 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_125d0f0 m1;
    ~Chain_5fdba0() noexcept;
};

struct Chain_5fdbf0 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_1c6510 m1;
    ~Chain_5fdbf0() noexcept;
};

struct Chain_5fdc20 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_144690 m1;
    ~Chain_5fdc20() noexcept;
};

struct Chain_5fdc50 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m3;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m2;
    std::uint8_t unk_39[0xf];
    Mem_10d6a0 m1;
    ~Chain_5fdc50() noexcept;
};

struct Chain_60ae00 : Base_eb1100_8 {
    Mem_eb1100 m2;
    std::uint8_t unk_9[0x7];
    Mem_125ad10 m1;
    ~Chain_60ae00() noexcept;
};

struct Chain_62c3c0 : Base_62bbc0_18 {
    Mem_62bbc0 m2;
    std::uint8_t unk_19[0x17];
    Mem_1c6510 m1;
    ~Chain_62c3c0() noexcept;
};

struct Chain_9c0190 : Base_1496d90_8 {
    Mem_eb1100 m2;
    std::uint8_t unk_9[0x7];
    Mem_383b70 m1;
    ~Chain_9c0190() noexcept;
};

struct Chain_1259790 {
    std::uint8_t unk00[0x8];
    Mem_144690 m3;
    std::uint8_t unk_9[0x17];
    Mem_144690 m2;
    std::uint8_t unk_21[0x17];
    Mem_144690 m1;
    ~Chain_1259790() noexcept;
};

struct MemberChain3Dtor {};
