// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

struct Elem_506dd0_8 {
    std::uint8_t bytes[0x8];
    ~Elem_506dd0_8();
};

struct ArrBase_18e3018_18 {
    virtual ~ArrBase_18e3018_18() {}
    std::uint8_t unk08[0x10];
};

struct Elem_512840_8 {
    std::uint8_t bytes[0x8];
    ~Elem_512840_8();
};

struct Elem_575960_18 {
    std::uint8_t bytes[0x18];
    ~Elem_575960_18();
};

struct ArrBase_196f398_8 {
    virtual ~ArrBase_196f398_8() {}
};

struct ArrDer_51c2e0 : ArrBase_18e3018_18 {
    Elem_506dd0_8 elems[4];
    std::uint8_t unk_tail[0x8];
    ArrDer_51c2e0();
};

struct ArrDer_51c4b0 : ArrBase_18e3018_18 {
    Elem_512840_8 elems[4];
    ArrDer_51c4b0();
};

struct ArrDer_904a30 : ArrBase_196f398_8 {
    Elem_575960_18 elems[2];
    std::uint8_t unk_tail[0x8];
    ArrDer_904a30();
};

struct ArrDer_904a90 : ArrBase_196f398_8 {
    Elem_575960_18 elems[3];
    std::uint8_t unk_tail[0x8];
    ArrDer_904a90();
};

struct ArrDer_904af0 : ArrBase_196f398_8 {
    Elem_575960_18 elems[5];
    std::uint8_t unk_tail[0x8];
    ArrDer_904af0();
};

struct ArrDer_94ca60 : ArrBase_196f398_8 {
    Elem_575960_18 elems[4];
    std::uint8_t unk_tail[0x8];
    ArrDer_94ca60();
};

struct ArrDer_9506e0 : ArrBase_196f398_8 {
    Elem_575960_18 elems[7];
    std::uint8_t unk_tail[0x8];
    ArrDer_9506e0();
};

struct ArrDer_95e370 : ArrBase_196f398_8 {
    Elem_575960_18 elems[16];
    std::uint8_t unk_tail[0x8];
    ArrDer_95e370();
};

struct ArrDer_983670 : ArrBase_196f398_8 {
    Elem_575960_18 elems[9];
    std::uint8_t unk_tail[0x8];
    ArrDer_983670();
};

struct ArrDer_9836d0 : ArrBase_196f398_8 {
    Elem_575960_18 elems[14];
    std::uint8_t unk_tail[0x8];
    ArrDer_9836d0();
};

struct ArrDer_9a3120 : ArrBase_196f398_8 {
    Elem_575960_18 elems[6];
    std::uint8_t unk_tail[0x8];
    ArrDer_9a3120();
};

struct MemberArrayDeletingDtor {
    static void Delete_51c2e0(ArrDer_51c2e0* p);
    static void Delete_51c4b0(ArrDer_51c4b0* p);
    static void Delete_904a30(ArrDer_904a30* p);
    static void Delete_904a90(ArrDer_904a90* p);
    static void Delete_904af0(ArrDer_904af0* p);
    static void Delete_94ca60(ArrDer_94ca60* p);
    static void Delete_9506e0(ArrDer_9506e0* p);
    static void Delete_95e370(ArrDer_95e370* p);
    static void Delete_983670(ArrDer_983670* p);
    static void Delete_9836d0(ArrDer_9836d0* p);
    static void Delete_9a3120(ArrDer_9a3120* p);
};
