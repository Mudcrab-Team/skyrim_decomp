// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

struct Mem_eb1100 {
    ~Mem_eb1100() noexcept;
};

struct Mem_eda790 {
    ~Mem_eda790() noexcept;
};

struct Mem_1599770 {
    ~Mem_1599770() noexcept;
};

struct DelVft_21f070 {
    std::uint8_t unk08[0x8];
    Mem_eb1100 m;
    std::uint8_t unk_11[0x17];
    DelVft_21f070();
    virtual ~DelVft_21f070() noexcept;
};

struct DelVft_5c2890 {
    std::uint8_t unk08[0x8];
    Mem_eb1100 m;
    std::uint8_t unk_11[0x17];
    DelVft_5c2890();
    virtual ~DelVft_5c2890() noexcept;
};

struct DelVft_6bbd50 {
    std::uint8_t unk08[0x8];
    Mem_eb1100 m;
    std::uint8_t unk_11[0x17];
    DelVft_6bbd50();
    virtual ~DelVft_6bbd50() noexcept;
};

struct DelVft_6bbda0 {
    std::uint8_t unk08[0x8];
    Mem_eb1100 m;
    std::uint8_t unk_11[0x1f];
    DelVft_6bbda0();
    virtual ~DelVft_6bbda0() noexcept;
};

struct DelVft_6bbdf0 {
    std::uint8_t unk08[0x8];
    Mem_eb1100 m;
    std::uint8_t unk_11[0x17];
    DelVft_6bbdf0();
    virtual ~DelVft_6bbdf0() noexcept;
};

struct DelVft_6bbe40 {
    std::uint8_t unk08[0x8];
    Mem_eb1100 m;
    std::uint8_t unk_11[0x17];
    DelVft_6bbe40();
    virtual ~DelVft_6bbe40() noexcept;
};

struct DelVft_6bbe90 {
    std::uint8_t unk08[0x8];
    Mem_eb1100 m;
    std::uint8_t unk_11[0x17];
    DelVft_6bbe90();
    virtual ~DelVft_6bbe90() noexcept;
};

struct DelVft_6bbee0 {
    std::uint8_t unk08[0x8];
    Mem_eb1100 m;
    std::uint8_t unk_11[0x17];
    DelVft_6bbee0();
    virtual ~DelVft_6bbee0() noexcept;
};

struct DelVft_6bbf30 {
    std::uint8_t unk08[0x8];
    Mem_eb1100 m;
    std::uint8_t unk_11[0x1f];
    DelVft_6bbf30();
    virtual ~DelVft_6bbf30() noexcept;
};

struct DelVft_6bbf80 {
    std::uint8_t unk08[0x8];
    Mem_eb1100 m;
    std::uint8_t unk_11[0x17];
    DelVft_6bbf80();
    virtual ~DelVft_6bbf80() noexcept;
};

struct DelVft_6bbfd0 {
    std::uint8_t unk08[0x8];
    Mem_eb1100 m;
    std::uint8_t unk_11[0x17];
    DelVft_6bbfd0();
    virtual ~DelVft_6bbfd0() noexcept;
};

struct DelVft_6bc020 {
    std::uint8_t unk08[0x8];
    Mem_eb1100 m;
    std::uint8_t unk_11[0x1f];
    DelVft_6bc020();
    virtual ~DelVft_6bc020() noexcept;
};

struct DelVft_6bc070 {
    std::uint8_t unk08[0x8];
    Mem_eb1100 m;
    std::uint8_t unk_11[0x17];
    DelVft_6bc070();
    virtual ~DelVft_6bc070() noexcept;
};

struct DelVft_6bc0c0 {
    std::uint8_t unk08[0x8];
    Mem_eb1100 m;
    std::uint8_t unk_11[0x17];
    DelVft_6bc0c0();
    virtual ~DelVft_6bc0c0() noexcept;
};

struct DelVft_73ddb0 {
    std::uint8_t unk08[0x8];
    Mem_eb1100 m;
    std::uint8_t unk_11[0x17];
    DelVft_73ddb0();
    virtual ~DelVft_73ddb0() noexcept;
};

struct DelVft_edabc0 {
    std::uint8_t unk08[0x8];
    Mem_eda790 m;
    std::uint8_t unk_11[0x2f];
    DelVft_edabc0();
    virtual ~DelVft_edabc0() noexcept;
};

struct DelVft_1599860 {
    Mem_1599770 m;
    std::uint8_t unk_9[0x11f];
    DelVft_1599860();
    virtual ~DelVft_1599860() noexcept;
};

struct VftMemberDeletingDtor {
    static void Delete_21f070(DelVft_21f070* p);
    static void Delete_5c2890(DelVft_5c2890* p);
    static void Delete_6bbd50(DelVft_6bbd50* p);
    static void Delete_6bbda0(DelVft_6bbda0* p);
    static void Delete_6bbdf0(DelVft_6bbdf0* p);
    static void Delete_6bbe40(DelVft_6bbe40* p);
    static void Delete_6bbe90(DelVft_6bbe90* p);
    static void Delete_6bbee0(DelVft_6bbee0* p);
    static void Delete_6bbf30(DelVft_6bbf30* p);
    static void Delete_6bbf80(DelVft_6bbf80* p);
    static void Delete_6bbfd0(DelVft_6bbfd0* p);
    static void Delete_6bc020(DelVft_6bc020* p);
    static void Delete_6bc070(DelVft_6bc070* p);
    static void Delete_6bc0c0(DelVft_6bc0c0* p);
    static void Delete_73ddb0(DelVft_73ddb0* p);
    static void Delete_edabc0(DelVft_edabc0* p);
    static void Delete_1599860(DelVft_1599860* p);
};
