// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

namespace EhCreateDerived2Heap {
class MemoryManager {
public:
    static MemoryManager instance;
    static std::uint32_t initState;
    void EnsureInitialized(std::uint32_t* state);
    void* Allocate(std::size_t bytes, int alignment, bool alignmentRequired);
};

struct HeapBase {
    static void* operator new(std::size_t bytes) {
        if (MemoryManager::initState != 2u) {
            MemoryManager::instance.EnsureInitialized(&MemoryManager::initState);
        }
        return MemoryManager::instance.Allocate(bytes, 0, false);
    }
};
}

extern void* Data_18d0110[];
extern void* Data_18d0668[];
extern void* Data_18d08a8[];
extern void* Data_18d0db0[];
extern void* Data_18d1650[];
extern void* Data_18d1bf0[];
extern void* Data_18d2420[];
extern void* Data_18d27d8[];
extern void* Data_18d2c08[];
extern void* Data_18dd9d8[];
extern void* Data_18df2c8[];
extern void* Data_18dfb20[];
extern void* Data_18dffe0[];
extern void* Data_18e0260[];
extern void* Data_19307b0[];
extern void* Data_1930820[];
extern void* Data_1930d80[];
extern void* Data_1930df0[];
extern void* Data_1931508[];
extern void* Data_1931578[];
extern void* Data_1964b18[];
extern void* Data_1a20738[];
extern void* Data_1a43070[];
extern void* Data_1a6b2d8[];
extern void* Data_1a6be90[];
extern void* Data_1a6c138[];
extern void* Data_1a6c3b0[];
extern void* Data_1a6c628[];

struct Base_485510 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_485510();
};
struct Prod_485510 : Base_485510 {
    Prod_485510() : Base_485510() {
        vftable = Data_18d0110;
    }
};

struct Base_487d30 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_487d30();
};
struct Prod_487d30 : Base_487d30 {
    Prod_487d30() : Base_487d30() {
        vftable = Data_18d0668;
    }
};

struct Base_487db0 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_487db0();
};
struct Prod_487db0 : Base_487db0 {
    Prod_487db0() : Base_487db0() {
        vftable = Data_18d08a8;
    }
};

struct Base_48a0b0 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_48a0b0();
};
struct Prod_48a0b0 : Base_48a0b0 {
    Prod_48a0b0() : Base_48a0b0() {
        vftable = Data_18d0db0;
    }
};

struct Base_48eca0 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_48eca0();
};
struct Prod_48eca0 : Base_48eca0 {
    Prod_48eca0() : Base_48eca0() {
        vftable = Data_18d1650;
    }
};

struct Base_491190 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_491190();
};
struct Prod_491190 : Base_491190 {
    Prod_491190() : Base_491190() {
        vftable = Data_18d1bf0;
    }
};

struct Base_4943b0 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_4943b0();
};
struct Prod_4943b0 : Base_4943b0 {
    Prod_4943b0() : Base_4943b0() {
        vftable = Data_18d2420;
    }
};

struct Base_494950 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_494950();
};
struct Prod_494950 : Base_494950 {
    Prod_494950() : Base_494950() {
        vftable = Data_18d27d8;
    }
};

struct Base_4962a0 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_4962a0();
};
struct Prod_4962a0 : Base_4962a0 {
    Prod_4962a0() : Base_4962a0() {
        vftable = Data_18d2c08;
    }
};

struct Base_4e3100 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0xf8];
    Base_4e3100();
};
struct Prod_4e3100 : Base_4e3100 {
    Prod_4e3100() : Base_4e3100() {
        vftable = Data_18dd9d8;
    }
};

struct Base_4f4d20 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0xf8];
    std::uint32_t f_100;
    std::uint8_t pad_end[0x4];
    Base_4f4d20();
};
struct Prod_4f4d20 : Base_4f4d20 {
    Prod_4f4d20() : Base_4f4d20() {
        vftable = Data_18df2c8;
        f_100 = 0x43000000u;
    }
};

struct Base_4f7720 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x120];
    Base_4f7720();
};
struct Prod_4f7720 : Base_4f7720 {
    Prod_4f7720() : Base_4f7720() {
        vftable = Data_18dfb20;
    }
};

struct Base_4f89f0 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0xf8];
    std::uint32_t f_100;
    std::uint32_t f_104;
    std::uint32_t f_108;
    std::uint32_t f_10c;
    Base_4f89f0();
};
struct Prod_4f89f0 : Base_4f89f0 {
    Prod_4f89f0() : Base_4f89f0() {
        vftable = Data_18dffe0;
        f_100 = 0x43000000u;
        f_104 = 0x45000000u;
        f_108 = 0x43000000u;
        f_10c = 0x45000000u;
    }
};

struct Base_4f9140 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x138];
    std::uint64_t f_140;
    Base_4f9140();
};
struct Prod_4f9140 : Base_4f9140 {
    Prod_4f9140() : Base_4f9140() {
        vftable = Data_18e0260;
        f_140 = 0u;
    }
};

struct Base_7a5510 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t pad_end[0x4];
    Base_7a5510();
};
struct Prod_7a5510 : Base_7a5510 {
    Prod_7a5510() : Base_7a5510() {
        vftable = Data_19307b0;
        f_18 = reinterpret_cast<std::uint64_t>(Data_1930820);
        f_20 = 0u;
    }
};

struct Base_7a64a0 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint64_t f_20;
    std::uint8_t pad_end[0x8];
    Base_7a64a0();
};
struct Prod_7a64a0 : Base_7a64a0 {
    Prod_7a64a0() : Base_7a64a0() {
        vftable = Data_1930d80;
        f_18 = reinterpret_cast<std::uint64_t>(Data_1930df0);
        f_20 = 0u;
    }
};

struct Base_7a7d80 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint64_t f_20;
    Base_7a7d80();
};
struct Prod_7a7d80 : Base_7a7d80 {
    Prod_7a7d80() : Base_7a7d80() {
        vftable = Data_1931508;
        f_18 = reinterpret_cast<std::uint64_t>(Data_1931578);
        f_20 = 0u;
    }
};

struct Base_8cbfa0 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x40];
    Base_8cbfa0();
};
struct Prod_8cbfa0 : Base_8cbfa0 {
    Prod_8cbfa0() : Base_8cbfa0() {
        vftable = Data_1964b18;
    }
};

struct Base_cd6310 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x10];
    Base_cd6310();
};
struct Prod_cd6310 : Base_cd6310 {
    Prod_cd6310() : Base_cd6310() {
        vftable = Data_1a20738;
    }
};

struct Base_ec3eb0 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x210];
    Base_ec3eb0();
};
struct Prod_ec3eb0 : Base_ec3eb0 {
    Prod_ec3eb0() : Base_ec3eb0() {
        vftable = Data_1a43070;
    }
};

struct Base_fd8d00 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint32_t f_18;
    std::uint8_t pad_1c[0x14];
    std::uint32_t f_30;
    std::uint8_t pad_end[0x4];
    Base_fd8d00();
};
struct Prod_fd8d00 : Base_fd8d00 {
    Prod_fd8d00() : Base_fd8d00() {
        vftable = Data_1a6b2d8;
        f_30 = 0x3f800000u;
        f_18 = 0xfa0u;
    }
};

struct Base_fd8ed0 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint32_t f_18;
    std::uint8_t pad_1c[0x14];
    std::uint32_t f_30;
    std::uint8_t pad_end[0x4];
    Base_fd8ed0();
};
struct Prod_fd8ed0 : Base_fd8ed0 {
    Prod_fd8ed0() : Base_fd8ed0() {
        vftable = Data_1a6b2d8;
        f_30 = 0x3f800000u;
        f_18 = 0xfa0u;
    }
};

struct Base_fdd750 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x120];
    std::uint32_t f_128;
    std::uint8_t pad_end[0x4];
    Base_fdd750();
};
struct Prod_fdd750 : Base_fdd750 {
    Prod_fdd750() : Base_fdd750() {
        vftable = Data_1a6be90;
        f_128 = 0xff000001u;
    }
};

struct Base_fdfb00 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x128];
    Base_fdfb00();
};
struct Prod_fdfb00 : Base_fdfb00 {
    Prod_fdfb00() : Base_fdfb00() {
        vftable = Data_1a6c138;
    }
};

struct Base_fdfb80 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x128];
    Base_fdfb80();
};
struct Prod_fdfb80 : Base_fdfb80 {
    Prod_fdfb80() : Base_fdfb80() {
        vftable = Data_1a6c138;
    }
};

struct Base_fdfd60 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x128];
    Base_fdfd60();
};
struct Prod_fdfd60 : Base_fdfd60 {
    Prod_fdfd60() : Base_fdfd60() {
        vftable = Data_1a6c3b0;
    }
};

struct Base_fdfde0 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x128];
    Base_fdfde0();
};
struct Prod_fdfde0 : Base_fdfde0 {
    Prod_fdfde0() : Base_fdfde0() {
        vftable = Data_1a6c3b0;
    }
};

struct Base_fdffc0 : EhCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x128];
    Base_fdffc0();
};
struct Prod_fdffc0 : Base_fdffc0 {
    Prod_fdffc0() : Base_fdffc0() {
        vftable = Data_1a6c628;
    }
};

struct EhCreateDerived2 {
    void* Op485510();
    void* Op487d30();
    void* Op487db0();
    void* Op48a0b0();
    void* Op48eca0();
    void* Op491190();
    void* Op4943b0();
    void* Op494950();
    void* Op4962a0();
    void* Op4e3100();
    void* Op4f4d20();
    void* Op4f7720();
    void* Op4f89f0();
    void* Op4f9140();
    void* Op7a5510();
    void* Op7a64a0();
    void* Op7a7d80();
    void* Op8cbfa0();
    void* Opcd6310();
    static void* Opec3eb0();
    static void* Opfd8d00();
    static void* Opfd8ed0();
    static void* Opfdd750();
    static void* Opfdfb00();
    static void* Opfdfb80();
    static void* Opfdfd60();
    static void* Opfdfde0();
    static void* Opfdffc0();
};
