// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

namespace EhCreateDerived3Heap {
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

extern void* Data_18d7ba8[];
extern void* Data_1a69fe0[];
extern void* Data_1a6c628[];
extern void* Data_1ac8188[];
extern void* Data_1ac81f8[];
extern void* Data_1ac8330[];
extern void* Data_1ac83a0[];
extern void* Data_1ac84d0[];
extern void* Data_1ac8540[];
extern void* Data_1ac8678[];
extern void* Data_1ac86e8[];
extern void* Data_1ac8820[];
extern void* Data_1ac8890[];
extern void* Data_1ac8a38[];
extern void* Data_1ac8aa8[];
extern void* Data_1ac9b20[];
extern void* Data_1ac9b90[];
extern void* Data_1ac9da0[];
extern void* Data_1ac9e10[];
extern void* Data_1b3ff50[];
extern void* Data_1b3ffc8[];

struct Base_fe00a0 : EhCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x128];
    Base_fe00a0();
};
struct Prod_fe00a0 : Base_fe00a0 {
    Prod_fe00a0() : Base_fe00a0() {
        vftable = Data_1a6c628;
    }
};

struct Base_1000220 : EhCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x8];
    std::uint64_t f_10;
    Base_1000220();
};
struct Prod_1000220 : Base_1000220 {
    Prod_1000220() : Base_1000220() {
        vftable = Data_1a69fe0;
        f_10 = 0u;
    }
};

struct Base_10006b0 : EhCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x8];
    std::uint64_t f_10;
    Base_10006b0();
};
struct Prod_10006b0 : Base_10006b0 {
    Prod_10006b0() : Base_10006b0() {
        vftable = Data_1a69fe0;
        f_10 = 0u;
    }
};

struct Base_122ad80 : EhCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_122ad80();
};
struct Prod_122ad80 : Base_122ad80 {
    Prod_122ad80() : Base_122ad80() {
        vftable = Data_1ac8188;
        f_18 = reinterpret_cast<std::uint64_t>(Data_1ac81f8);
    }
};

struct Base_122b430 : EhCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_122b430();
};
struct Prod_122b430 : Base_122b430 {
    Prod_122b430() : Base_122b430() {
        vftable = Data_1ac8330;
        f_18 = reinterpret_cast<std::uint64_t>(Data_1ac83a0);
    }
};

struct Base_122bd20 : EhCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_122bd20();
};
struct Prod_122bd20 : Base_122bd20 {
    Prod_122bd20() : Base_122bd20() {
        vftable = Data_1ac84d0;
        f_18 = reinterpret_cast<std::uint64_t>(Data_1ac8540);
    }
};

struct Base_122c030 : EhCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_122c030();
};
struct Prod_122c030 : Base_122c030 {
    Prod_122c030() : Base_122c030() {
        vftable = Data_1ac8678;
        f_18 = reinterpret_cast<std::uint64_t>(Data_1ac86e8);
    }
};

struct Base_122c3a0 : EhCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_122c3a0();
};
struct Prod_122c3a0 : Base_122c3a0 {
    Prod_122c3a0() : Base_122c3a0() {
        vftable = Data_1ac8820;
        f_18 = reinterpret_cast<std::uint64_t>(Data_1ac8890);
    }
};

struct Base_122c910 : EhCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_122c910();
};
struct Prod_122c910 : Base_122c910 {
    Prod_122c910() : Base_122c910() {
        vftable = Data_1ac8a38;
        f_18 = reinterpret_cast<std::uint64_t>(Data_1ac8aa8);
    }
};

struct Base_1233020 : EhCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint64_t f_20;
    Base_1233020();
};
struct Prod_1233020 : Base_1233020 {
    Prod_1233020() : Base_1233020() {
        vftable = Data_1ac9b20;
        f_18 = reinterpret_cast<std::uint64_t>(Data_1ac9b90);
        f_20 = 0u;
    }
};

struct Base_1233e70 : EhCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint64_t f_20;
    Base_1233e70();
};
struct Prod_1233e70 : Base_1233e70 {
    Prod_1233e70() : Base_1233e70() {
        vftable = Data_1ac9da0;
        f_18 = reinterpret_cast<std::uint64_t>(Data_1ac9e10);
        f_20 = 0u;
    }
};

struct Base_15248c0 : EhCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x98];
    Base_15248c0();
};
struct Prod_15248c0 : Base_15248c0 {
    Prod_15248c0() : Base_15248c0() {
        vftable = Data_18d7ba8;
    }
};

struct Base_1525940 : EhCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x98];
    std::uint64_t f_a0;
    Base_1525940();
};
struct Prod_1525940 : Base_1525940 {
    Prod_1525940() : Base_1525940() {
        vftable = Data_1b3ff50;
        f_a0 = 0u;
    }
};

struct Base_1525dc0 : EhCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x98];
    std::uint64_t f_a0;
    Base_1525dc0();
};
struct Prod_1525dc0 : Base_1525dc0 {
    Prod_1525dc0() : Base_1525dc0() {
        vftable = Data_1b3ffc8;
        f_a0 = 0u;
    }
};

struct EhCreateDerived3 {
    static void* Opfe00a0();
    static void* Op1000220();
    static void* Op10006b0();
    void* Op122ad80();
    void* Op122b430();
    void* Op122bd20();
    void* Op122c030();
    void* Op122c3a0();
    void* Op122c910();
    void* Op1233020();
    void* Op1233e70();
    void* Op15248c0();
    void* Op1525940();
    void* Op1525dc0();
};
