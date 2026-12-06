// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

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

struct Base_1496d90_18 {
    std::uint8_t unk00[0x18];
    ~Base_1496d90_18() noexcept;
};

struct Mem_4e6b80 {
    ~Mem_4e6b80() noexcept;
};

struct Mem_4a6810 {
    ~Mem_4a6810() noexcept;
};

struct Base_bdc810_20 {
    std::uint8_t unk00[0x20];
    ~Base_bdc810_20() noexcept;
};

struct Mem_10d6a0 {
    ~Mem_10d6a0() noexcept;
};

struct Base_10d6a0_18 {
    std::uint8_t unk00[0x18];
    ~Base_10d6a0_18() noexcept;
};

struct Base_125ad10_30 {
    std::uint8_t unk00[0x30];
    ~Base_125ad10_30() noexcept;
};

struct Mem_ce7b10 {
    ~Mem_ce7b10() noexcept;
};

struct Base_125ad10_28 {
    std::uint8_t unk00[0x28];
    ~Base_125ad10_28() noexcept;
};

struct Mem_293b10 {
    ~Mem_293b10() noexcept;
};

struct Base_eb1100_38 {
    std::uint8_t unk00[0x38];
    ~Base_eb1100_38() noexcept;
};

struct Mem_981bb0 {
    ~Mem_981bb0() noexcept;
};

struct Mem_446b20 {
    ~Mem_446b20() noexcept;
};

struct Base_1496d90_8 {
    std::uint8_t unk00[0x8];
    ~Base_1496d90_8() noexcept;
};

struct Base_1496cd0_10 {
    std::uint8_t unk00[0x10];
    ~Base_1496cd0_10() noexcept;
};

struct Base_1496cd0_8 {
    std::uint8_t unk00[0x8];
    ~Base_1496cd0_8() noexcept;
};

struct Mem_e34760 {
    ~Mem_e34760() noexcept;
};

struct Base_d125c0_68 {
    std::uint8_t unk00[0x68];
    ~Base_d125c0_68() noexcept;
};

struct Mem_c03c00 {
    ~Mem_c03c00() noexcept;
};

struct Mem_ab3670 {
    ~Mem_ab3670() noexcept;
};

struct Mem_13d2cf0 {
    ~Mem_13d2cf0() noexcept;
};

struct Base_12f9f40_448 {
    std::uint8_t unk00[0x448];
    ~Base_12f9f40_448() noexcept;
};

struct Mem_383dd0 {
    ~Mem_383dd0() noexcept;
};

struct Base_eb1100_8 {
    std::uint8_t unk00[0x8];
    ~Base_eb1100_8() noexcept;
};

struct Mem_14c7680 {
    ~Mem_14c7680() noexcept;
};

struct Mem_1499650 {
    ~Mem_1499650() noexcept;
};

struct Mem_383b70 {
    ~Mem_383b70() noexcept;
};

struct Base_eb1100_10 {
    std::uint8_t unk00[0x10];
    ~Base_eb1100_10() noexcept;
};

struct Mem_14dc490 {
    ~Mem_14dc490() noexcept;
};

struct Base_14a33f0_18 {
    std::uint8_t unk00[0x18];
    ~Base_14a33f0_18() noexcept;
};

struct Chain_152060 : Base_fc79a0_38 {
    Mem_ecd3f0 m1;
    ~Chain_152060() noexcept;
};

struct Chain_340520 : Base_1496d90_18 {
    Mem_eb1100 m1;
    ~Chain_340520() noexcept;
};

struct Chain_3e2a50 {
    std::uint8_t unk00[0x8];
    Mem_4a6810 m2;
    std::uint8_t unk_9[0xf];
    Mem_4e6b80 m1;
    ~Chain_3e2a50() noexcept;
};

struct Chain_5516c0 : Base_bdc810_20 {
    Mem_eb1100 m1;
    ~Chain_5516c0() noexcept;
};

struct Chain_59af20 : Base_10d6a0_18 {
    Mem_10d6a0 m1;
    ~Chain_59af20() noexcept;
};

struct Chain_5ad3e0 : Base_125ad10_30 {
    Mem_10d6a0 m1;
    ~Chain_5ad3e0() noexcept;
};

struct Chain_5f2cb0 {
    std::uint8_t unk00[0x8];
    Mem_10d6a0 m2;
    std::uint8_t unk_9[0x1f];
    Mem_10d6a0 m1;
    ~Chain_5f2cb0() noexcept;
};

struct Chain_5f2d40 {
    std::uint8_t unk00[0x8];
    Mem_10d6a0 m2;
    std::uint8_t unk_9[0x1f];
    Mem_10d6a0 m1;
    ~Chain_5f2d40() noexcept;
};

struct Chain_5f38b0 {
    std::uint8_t unk00[0x8];
    Mem_10d6a0 m2;
    std::uint8_t unk_9[0x1f];
    Mem_10d6a0 m1;
    ~Chain_5f38b0() noexcept;
};

struct Chain_5fc880 {
    std::uint8_t unk00[0x8];
    Mem_10d6a0 m2;
    std::uint8_t unk_9[0x17];
    Mem_10d6a0 m1;
    ~Chain_5fc880() noexcept;
};

struct Chain_5fdb20 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m2;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m1;
    ~Chain_5fdb20() noexcept;
};

struct Chain_5fdbd0 {
    std::uint8_t unk00[0x18];
    Mem_10d6a0 m2;
    std::uint8_t unk_19[0x1f];
    Mem_10d6a0 m1;
    ~Chain_5fdbd0() noexcept;
};

struct Chain_603ce0 : Base_125ad10_28 {
    Mem_ce7b10 m1;
    ~Chain_603ce0() noexcept;
};

struct Chain_614b40 {
    std::uint8_t unk00[0x8];
    Mem_293b10 m2;
    std::uint8_t unk_9[0x2f];
    Mem_293b10 m1;
    ~Chain_614b40() noexcept;
};

struct Chain_660990 : Base_eb1100_38 {
    Mem_eb1100 m1;
    ~Chain_660990() noexcept;
};

struct Chain_981e80 {
    std::uint8_t unk00[0x8];
    Mem_446b20 m2;
    std::uint8_t unk_9[0x27];
    Mem_981bb0 m1;
    ~Chain_981e80() noexcept;
};

struct Chain_9c01c0 : Base_1496d90_8 {
    Mem_eb1100 m1;
    ~Chain_9c01c0() noexcept;
};

struct Chain_9ece70 : Base_1496cd0_10 {
    Mem_eb1100 m1;
    ~Chain_9ece70() noexcept;
};

struct Chain_9ed910 : Base_1496cd0_8 {
    Mem_eb1100 m1;
    ~Chain_9ed910() noexcept;
};

struct Chain_a6be90 : Base_125ad10_28 {
    Mem_ce7b10 m1;
    ~Chain_a6be90() noexcept;
};

struct Chain_a6beb0 : Base_125ad10_28 {
    Mem_ce7b10 m1;
    ~Chain_a6beb0() noexcept;
};

struct Chain_e55d10 : Base_d125c0_68 {
    Mem_e34760 m1;
    ~Chain_e55d10() noexcept;
};

struct Chain_10e5470 {
    std::uint8_t unk00[0x8];
    Mem_ab3670 m2;
    std::uint8_t unk_9[0x1f];
    Mem_c03c00 m1;
    ~Chain_10e5470() noexcept;
};

struct Chain_13e3fc0 : Base_12f9f40_448 {
    Mem_13d2cf0 m1;
    ~Chain_13e3fc0() noexcept;
};

struct Chain_14963e0 : Base_eb1100_8 {
    Mem_383dd0 m1;
    ~Chain_14963e0() noexcept;
};

struct Chain_14c78e0 {
    std::uint8_t unk00[0x18];
    Mem_1499650 m2;
    std::uint8_t unk_19[0x27];
    Mem_14c7680 m1;
    ~Chain_14c78e0() noexcept;
};

struct Chain_14c7930 : Base_eb1100_10 {
    Mem_383b70 m1;
    ~Chain_14c7930() noexcept;
};

struct Chain_14dc690 : Base_14a33f0_18 {
    Mem_14dc490 m1;
    ~Chain_14dc690() noexcept;
};

struct MemberChain2Dtor {};
