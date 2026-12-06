// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none.
// Callee targets, offsets, sizes and static addresses: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct NiRef_8 {
    virtual ~NiRef_8();
    virtual void DeleteThis();
    volatile long refCount;
};
struct NiPtr_8 {
    NiRef_8* ptr;
    ~NiPtr_8() {
        NiRef_8* p = ptr;
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
            p->DeleteThis();
        }
    }
};

struct Base_5bccd0_98 {
    std::uint8_t unk08[0x90];
    virtual ~Base_5bccd0_98();
};

struct Base_5bccd0_90 {
    std::uint8_t unk08[0x88];
    virtual ~Base_5bccd0_90();
};

struct Base_15355b0_ed0 {
    std::uint8_t unk08[0xec8];
    virtual ~Base_15355b0_ed0();
};

struct Base_860940_208 {
    std::uint8_t unk08[0x200];
    virtual ~Base_860940_208();
};

struct Base_860940_1e8 {
    std::uint8_t unk08[0x1e0];
    virtual ~Base_860940_1e8();
};

struct Base_8e4de0_118 {
    std::uint8_t unk08[0x110];
    virtual ~Base_8e4de0_118();
};

struct Base_8e4de0_138 {
    std::uint8_t unk08[0x130];
    virtual ~Base_8e4de0_138();
};

struct Base_556240_20 {
    std::uint8_t unk08[0x18];
    virtual ~Base_556240_20();
};

struct Base_ef82c0_48 {
    std::uint8_t unk08[0x40];
    virtual ~Base_ef82c0_48();
};

struct Base_f6e600_38 {
    std::uint8_t unk08[0x30];
    virtual ~Base_f6e600_38();
};

struct Base_f6e600_20 {
    std::uint8_t unk08[0x18];
    virtual ~Base_f6e600_20();
};

struct Base_f6e600_28 {
    std::uint8_t unk08[0x20];
    virtual ~Base_f6e600_28();
};

struct Base_fa1360_30 {
    std::uint8_t unk08[0x28];
    virtual ~Base_fa1360_30();
};

struct Derived_5c74a0 : Base_5bccd0_98 {
    NiPtr_8 sp;
    std::uint8_t unk_tail[0x10];
    Derived_5c74a0();
};

struct Derived_5c9c40 : Base_5bccd0_90 {
    NiPtr_8 sp;
    Derived_5c9c40();
};

struct Derived_5e2000 : Base_15355b0_ed0 {
    NiPtr_8 sp;
    std::uint8_t unk_tail[0x8];
    Derived_5e2000();
};

struct Derived_5e6050 : Base_5bccd0_90 {
    NiPtr_8 sp;
    std::uint8_t unk_tail[0x18];
    Derived_5e6050();
};

struct Derived_85e090 : Base_860940_208 {
    NiPtr_8 sp;
    std::uint8_t unk_tail[0x18];
    Derived_85e090();
};

struct Derived_8a3d60 : Base_860940_1e8 {
    NiPtr_8 sp;
    std::uint8_t unk_tail[0x10];
    Derived_8a3d60();
};

struct Derived_8a5310 : Base_8e4de0_118 {
    NiPtr_8 sp;
    std::uint8_t unk_tail[0x10];
    Derived_8a5310();
};

struct Derived_8bf860 : Base_860940_208 {
    NiPtr_8 sp;
    std::uint8_t unk_tail[0x20];
    Derived_8bf860();
};

struct Derived_8c0b10 : Base_8e4de0_138 {
    NiPtr_8 sp;
    std::uint8_t unk_tail[0x20];
    Derived_8c0b10();
};

struct Derived_8d2f90 : Base_860940_1e8 {
    NiPtr_8 sp;
    std::uint8_t unk_tail[0x10];
    Derived_8d2f90();
};

struct Derived_8d5d80 : Base_8e4de0_118 {
    NiPtr_8 sp;
    std::uint8_t unk_tail[0x10];
    Derived_8d5d80();
};

struct Derived_983760 : Base_556240_20 {
    NiPtr_8 sp;
    std::uint8_t unk_tail[0x10];
    Derived_983760();
};

struct Derived_f63150 : Base_ef82c0_48 {
    NiPtr_8 sp;
    Derived_f63150();
};

struct Derived_f64470 : Base_f6e600_38 {
    NiPtr_8 sp;
    std::uint8_t unk_tail[0x8];
    Derived_f64470();
};

struct Derived_f6a170 : Base_ef82c0_48 {
    NiPtr_8 sp;
    Derived_f6a170();
};

struct Derived_f765a0 : Base_f6e600_20 {
    NiPtr_8 sp;
    std::uint8_t unk_tail[0x10];
    Derived_f765a0();
};

struct Derived_f852a0 : Base_f6e600_28 {
    NiPtr_8 sp;
    std::uint8_t unk_tail[0x8];
    Derived_f852a0();
};

struct Derived_f85eb0 : Base_f6e600_28 {
    NiPtr_8 sp;
    std::uint8_t unk_tail[0x8];
    Derived_f85eb0();
};

struct Derived_f8a580 : Base_ef82c0_48 {
    NiPtr_8 sp;
    Derived_f8a580();
};

struct Derived_f97e50 : Base_ef82c0_48 {
    NiPtr_8 sp;
    Derived_f97e50();
};

struct Derived_f98100 : Base_ef82c0_48 {
    NiPtr_8 sp;
    Derived_f98100();
};

struct Derived_f98990 : Base_ef82c0_48 {
    NiPtr_8 sp;
    Derived_f98990();
};

struct Derived_faa120 : Base_fa1360_30 {
    NiPtr_8 sp;
    Derived_faa120();
};

struct BaseNiPtrDeletingDtor1 {
    static void Delete_5c74a0(Derived_5c74a0* p);
    static void Delete_5c9c40(Derived_5c9c40* p);
    static void Delete_5e2000(Derived_5e2000* p);
    static void Delete_5e6050(Derived_5e6050* p);
    static void Delete_85e090(Derived_85e090* p);
    static void Delete_8a3d60(Derived_8a3d60* p);
    static void Delete_8a5310(Derived_8a5310* p);
    static void Delete_8bf860(Derived_8bf860* p);
    static void Delete_8c0b10(Derived_8c0b10* p);
    static void Delete_8d2f90(Derived_8d2f90* p);
    static void Delete_8d5d80(Derived_8d5d80* p);
    static void Delete_983760(Derived_983760* p);
    static void Delete_f63150(Derived_f63150* p);
    static void Delete_f64470(Derived_f64470* p);
    static void Delete_f6a170(Derived_f6a170* p);
    static void Delete_f765a0(Derived_f765a0* p);
    static void Delete_f852a0(Derived_f852a0* p);
    static void Delete_f85eb0(Derived_f85eb0* p);
    static void Delete_f8a580(Derived_f8a580* p);
    static void Delete_f97e50(Derived_f97e50* p);
    static void Delete_f98100(Derived_f98100* p);
    static void Delete_f98990(Derived_f98990* p);
    static void Delete_faa120(Derived_faa120* p);
};
