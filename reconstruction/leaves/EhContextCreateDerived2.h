// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
// AutoMemContext: SYMBOLS(fo4-pdb)
#pragma once
#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

class AutoMemContext {
public:
    explicit AutoMemContext(std::uint32_t a_context) : _saved(g_memoryContext_tls_0x768) {
        g_memoryContext_tls_0x768 = a_context;
    }
    ~AutoMemContext() {
        g_memoryContext_tls_0x768 = _saved;
    }
private:
    std::uint32_t _saved;
};

namespace EhContextCreateDerived2Heap {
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

extern void* Data_1a4f418[];
extern void* Data_1a4f990[];
extern void* Data_1a54ba0[];
extern void* Data_1a550c0[];
extern void* Data_1a553a0[];
extern void* Data_1a58d60[];
extern void* Data_1a59378[];
extern void* Data_1a59d88[];
extern void* Data_1a5b180[];
extern void* Data_1a5b918[];
extern void* Data_1a5bd30[];
extern void* Data_1a5c0e0[];
extern void* Data_1a5d070[];
extern void* Data_1a60160[];
extern void* Data_1a61228[];

struct Base_f194a0 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x130];
    Base_f194a0();
};
struct Prod_f194a0 : Base_f194a0 {
    Prod_f194a0() : Base_f194a0() {
        vftable = Data_1a4f418;
    }
};

struct Base_f19d90 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x130];
    Base_f19d90();
};
struct Prod_f19d90 : Base_f19d90 {
    Prod_f19d90() : Base_f19d90() {
        vftable = Data_1a4f418;
    }
};

struct Base_f1b420 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x100];
    std::uint8_t f_108;
    std::uint8_t pad_end[0x3f];
    Base_f1b420();
};
struct Prod_f1b420 : Base_f1b420 {
    Prod_f1b420() : Base_f1b420() {
        vftable = Data_1a4f990;
        f_108 = 0x3u;
    }
};

struct Base_f1b780 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x100];
    std::uint8_t f_108;
    std::uint8_t pad_end[0x3f];
    Base_f1b780();
};
struct Prod_f1b780 : Base_f1b780 {
    Prod_f1b780() : Base_f1b780() {
        vftable = Data_1a4f990;
        f_108 = 0x3u;
    }
};

struct Base_f67c30 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x40];
    Base_f67c30();
};
struct Prod_f67c30 : Base_f67c30 {
    Prod_f67c30() : Base_f67c30() {
        vftable = Data_1a54ba0;
    }
};

struct Base_f68580 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x40];
    Base_f68580();
};
struct Prod_f68580 : Base_f68580 {
    Prod_f68580() : Base_f68580() {
        vftable = Data_1a54ba0;
    }
};

struct Base_f690c0 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_f690c0();
};
struct Prod_f690c0 : Base_f690c0 {
    Prod_f690c0() : Base_f690c0() {
        vftable = Data_1a550c0;
    }
};

struct Base_f69440 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_f69440();
};
struct Prod_f69440 : Base_f69440 {
    Prod_f69440() : Base_f69440() {
        vftable = Data_1a550c0;
    }
};

struct Base_f69680 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x48];
    Base_f69680();
};
struct Prod_f69680 : Base_f69680 {
    Prod_f69680() : Base_f69680() {
        vftable = Data_1a553a0;
    }
};

struct Base_f69fb0 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x48];
    Base_f69fb0();
};
struct Prod_f69fb0 : Base_f69fb0 {
    Prod_f69fb0() : Base_f69fb0() {
        vftable = Data_1a553a0;
    }
};

struct Base_f7c030 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_f7c030();
};
struct Prod_f7c030 : Base_f7c030 {
    Prod_f7c030() : Base_f7c030() {
        vftable = Data_1a58d60;
    }
};

struct Base_f7c3d0 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_f7c3d0();
};
struct Prod_f7c3d0 : Base_f7c3d0 {
    Prod_f7c3d0() : Base_f7c3d0() {
        vftable = Data_1a58d60;
    }
};

struct Base_f7cfa0 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x58];
    std::uint32_t f_60;
    std::uint8_t pad_64[0x4];
    std::uint64_t f_68;
    Base_f7cfa0();
};
struct Prod_f7cfa0 : Base_f7cfa0 {
    Prod_f7cfa0() : Base_f7cfa0() {
        vftable = Data_1a59378;
        f_60 = 0xffffffffu;
        f_68 = 0u;
    }
};

struct Base_f7d570 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x58];
    std::uint32_t f_60;
    std::uint8_t pad_64[0x4];
    std::uint64_t f_68;
    Base_f7d570();
};
struct Prod_f7d570 : Base_f7d570 {
    Prod_f7d570() : Base_f7d570() {
        vftable = Data_1a59378;
        f_60 = 0xffffffffu;
        f_68 = 0u;
    }
};

struct Base_f7edf0 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x48];
    Base_f7edf0();
};
struct Prod_f7edf0 : Base_f7edf0 {
    Prod_f7edf0() : Base_f7edf0() {
        vftable = Data_1a59d88;
    }
};

struct Base_f7f0b0 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x48];
    Base_f7f0b0();
};
struct Prod_f7f0b0 : Base_f7f0b0 {
    Prod_f7f0b0() : Base_f7f0b0() {
        vftable = Data_1a59d88;
    }
};

struct Base_f860c0 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x40];
    std::uint32_t f_48;
    std::uint8_t pad_4c[0x4];
    std::uint64_t f_50;
    Base_f860c0();
};
struct Prod_f860c0 : Base_f860c0 {
    Prod_f860c0() : Base_f860c0() {
        f_50 = 0u;
        f_48 = 0u;
        vftable = Data_1a5b180;
    }
};

struct Base_f86410 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x40];
    std::uint32_t f_48;
    std::uint8_t pad_4c[0x4];
    std::uint64_t f_50;
    Base_f86410();
};
struct Prod_f86410 : Base_f86410 {
    Prod_f86410() : Base_f86410() {
        f_50 = 0u;
        f_48 = 0u;
        vftable = Data_1a5b180;
    }
};

struct Base_f881b0 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x28];
    Base_f881b0();
};
struct Prod_f881b0 : Base_f881b0 {
    Prod_f881b0() : Base_f881b0() {
        vftable = Data_1a5b918;
    }
};

struct Base_f88260 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x28];
    Base_f88260();
};
struct Prod_f88260 : Base_f88260 {
    Prod_f88260() : Base_f88260() {
        vftable = Data_1a5b918;
    }
};

struct Base_f88dc0 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint32_t f_18;
    std::uint8_t pad_1c[0x4];
    std::uint64_t f_20;
    Base_f88dc0();
};
struct Prod_f88dc0 : Base_f88dc0 {
    Prod_f88dc0() : Base_f88dc0() {
        vftable = Data_1a5bd30;
        f_18 = 0u;
        f_20 = 0u;
    }
};

struct Base_f88e80 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint32_t f_18;
    std::uint8_t pad_1c[0x4];
    std::uint64_t f_20;
    Base_f88e80();
};
struct Prod_f88e80 : Base_f88e80 {
    Prod_f88e80() : Base_f88e80() {
        vftable = Data_1a5bd30;
        f_18 = 0u;
        f_20 = 0u;
    }
};

struct Base_f8a260 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x48];
    Base_f8a260();
};
struct Prod_f8a260 : Base_f8a260 {
    Prod_f8a260() : Base_f8a260() {
        vftable = Data_1a5c0e0;
    }
};

struct Base_f8a4d0 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x48];
    Base_f8a4d0();
};
struct Prod_f8a4d0 : Base_f8a4d0 {
    Prod_f8a4d0() : Base_f8a4d0() {
        vftable = Data_1a5c0e0;
    }
};

struct Base_f8d610 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x48];
    Base_f8d610();
};
struct Prod_f8d610 : Base_f8d610 {
    Prod_f8d610() : Base_f8d610() {
        vftable = Data_1a5d070;
    }
};

struct Base_f8d8c0 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x48];
    Base_f8d8c0();
};
struct Prod_f8d8c0 : Base_f8d8c0 {
    Prod_f8d8c0() : Base_f8d8c0() {
        vftable = Data_1a5d070;
    }
};

struct Base_f9fbb0 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x148];
    std::uint8_t f_150;
    std::uint8_t pad_end[0x47];
    Base_f9fbb0();
};
struct Prod_f9fbb0 : Base_f9fbb0 {
    Prod_f9fbb0() : Base_f9fbb0() {
        vftable = Data_1a60160;
        f_150 = 0x2u;
    }
};

struct Base_f9fcb0 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x148];
    std::uint8_t f_150;
    std::uint8_t pad_end[0x47];
    Base_f9fcb0();
};
struct Prod_f9fcb0 : Base_f9fcb0 {
    Prod_f9fcb0() : Base_f9fcb0() {
        vftable = Data_1a60160;
        f_150 = 0x2u;
    }
};

struct Base_fa42b0 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fa42b0();
};
struct Prod_fa42b0 : Base_fa42b0 {
    Prod_fa42b0() : Base_fa42b0() {
        vftable = Data_1a61228;
    }
};

struct Base_fa4490 : EhContextCreateDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fa4490();
};
struct Prod_fa4490 : Base_fa4490 {
    Prod_fa4490() : Base_fa4490() {
        vftable = Data_1a61228;
    }
};

struct EhContextCreateDerived2 {
    static void* Opf194a0();
    static void* Opf19d90();
    static void* Opf1b420();
    static void* Opf1b780();
    static void* Opf67c30();
    static void* Opf68580();
    static void* Opf690c0();
    static void* Opf69440();
    static void* Opf69680();
    static void* Opf69fb0();
    static void* Opf7c030();
    static void* Opf7c3d0();
    static void* Opf7cfa0();
    static void* Opf7d570();
    static void* Opf7edf0();
    static void* Opf7f0b0();
    static void* Opf860c0();
    static void* Opf86410();
    static void* Opf881b0();
    static void* Opf88260();
    static void* Opf88dc0();
    static void* Opf88e80();
    static void* Opf8a260();
    static void* Opf8a4d0();
    static void* Opf8d610();
    static void* Opf8d8c0();
    static void* Opf9fbb0();
    static void* Opf9fcb0();
    static void* Opfa42b0();
    static void* Opfa4490();
};
