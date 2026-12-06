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

struct Base_fa1360_30 {
    std::uint8_t unk08[0x28];
    virtual ~Base_fa1360_30();
};

struct Base_ef82c0_48 {
    std::uint8_t unk08[0x40];
    virtual ~Base_ef82c0_48();
};

struct Derived_faa7a0 : Base_fa1360_30 {
    NiPtr_8 sp;
    std::uint8_t unk_tail[0x8];
    Derived_faa7a0();
};

struct Derived_157b000 : Base_ef82c0_48 {
    NiPtr_8 sp;
    std::uint8_t unk_tail[0x8];
    Derived_157b000();
};

struct Derived_157b520 : Base_ef82c0_48 {
    NiPtr_8 sp;
    std::uint8_t unk_tail[0x8];
    Derived_157b520();
};

struct Derived_157bb10 : Base_ef82c0_48 {
    NiPtr_8 sp;
    std::uint8_t unk_tail[0x8];
    Derived_157bb10();
};

struct Derived_157c1d0 : Base_ef82c0_48 {
    NiPtr_8 sp;
    std::uint8_t unk_tail[0x8];
    Derived_157c1d0();
};

struct Derived_157c7e0 : Base_ef82c0_48 {
    NiPtr_8 sp;
    std::uint8_t unk_tail[0x8];
    Derived_157c7e0();
};

struct Derived_157cc90 : Base_ef82c0_48 {
    NiPtr_8 sp;
    Derived_157cc90();
};

struct BaseNiPtrDeletingDtor2 {
    static void Delete_faa7a0(Derived_faa7a0* p);
    static void Delete_157b000(Derived_157b000* p);
    static void Delete_157b520(Derived_157b520* p);
    static void Delete_157bb10(Derived_157bb10* p);
    static void Delete_157c1d0(Derived_157c1d0* p);
    static void Delete_157c7e0(Derived_157c7e0* p);
    static void Delete_157cc90(Derived_157cc90* p);
};
