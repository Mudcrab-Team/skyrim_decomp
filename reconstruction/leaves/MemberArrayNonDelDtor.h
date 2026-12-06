// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

struct Elem_575960_18 {
    std::uint8_t bytes[0x18];
    ~Elem_575960_18();
};

struct ArrBase_196f398_8 {
    virtual ~ArrBase_196f398_8() {}
};

struct ArrDer_9043c0 : ArrBase_196f398_8 {
    Elem_575960_18 elems[2];
    ArrDer_9043c0();
};

struct ArrDer_904400 : ArrBase_196f398_8 {
    Elem_575960_18 elems[3];
    ArrDer_904400();
};

struct ArrDer_904440 : ArrBase_196f398_8 {
    Elem_575960_18 elems[5];
    ArrDer_904440();
};

struct ArrDer_94c990 : ArrBase_196f398_8 {
    Elem_575960_18 elems[4];
    ArrDer_94c990();
};

struct ArrDer_95e140 : ArrBase_196f398_8 {
    Elem_575960_18 elems[16];
    ArrDer_95e140();
};

struct ArrDer_981d40 : ArrBase_196f398_8 {
    Elem_575960_18 elems[9];
    ArrDer_981d40();
};

struct ArrDer_981d80 : ArrBase_196f398_8 {
    Elem_575960_18 elems[14];
    ArrDer_981d80();
};

struct ArrDer_9a3080 : ArrBase_196f398_8 {
    Elem_575960_18 elems[6];
    ArrDer_9a3080();
};

struct MemberArrayNonDelDtor {
    static void Destroy_9043c0(ArrDer_9043c0* p);
    static void Destroy_904400(ArrDer_904400* p);
    static void Destroy_904440(ArrDer_904440* p);
    static void Destroy_94c990(ArrDer_94c990* p);
    static void Destroy_95e140(ArrDer_95e140* p);
    static void Destroy_981d40(ArrDer_981d40* p);
    static void Destroy_981d80(ArrDer_981d80* p);
    static void Destroy_9a3080(ArrDer_9a3080* p);
};
