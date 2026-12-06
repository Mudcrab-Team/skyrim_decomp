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

namespace EhContextCreateDerived6Heap {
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

extern void* Data_1864f78[];
extern void* Data_1865328[];
extern void* Data_18654c8[];
extern void* Data_1a7d988[];
extern void* Data_1a899d8[];
extern void* Data_1a8a528[];
extern void* Data_1a8ed38[];
extern void* Data_1a8f0d8[];
extern void* Data_1a8f298[];
extern void* Data_1a8f7a8[];
extern void* Data_1a8fcb8[];
extern void* Data_1a90128[];
extern void* Data_1a90450[];
extern void* Data_1a90608[];
extern void* Data_1a90900[];
extern void* Data_1a90f28[];
extern void* Data_1a91230[];
extern void* Data_1a91540[];
extern void* Data_1a917c0[];
extern void* Data_1a97c68[];
extern void* Data_1b4b4b8[];
extern std::uint32_t Counter_3337a50;
extern std::uint32_t Counter_3337a68;
extern std::uint32_t Counter_3337a98;
extern std::uint32_t Counter_3338998;
extern std::uint32_t Counter_33389b0;
extern std::uint32_t Counter_33389c8;
extern std::uint32_t Counter_33389e0;
extern std::uint32_t Counter_33389f8;
extern std::uint32_t Counter_3338a10;
extern std::uint32_t Counter_3338a28;
extern std::uint32_t Counter_3338a40;
extern std::uint32_t Counter_3338a58;
extern std::uint32_t Counter_3338a90;
extern std::uint32_t Counter_3338ac0;
extern std::uint32_t Counter_3338b10;
extern std::uint32_t Counter_33399a8;
extern std::uint32_t Counter_333ace0;
extern std::uint32_t Counter_333ad18;

struct Base_10b7a80 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10b7a80();
};
struct Prod_10b7a80 : Base_10b7a80 {
    Prod_10b7a80() : Base_10b7a80() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a8ed38;
        ++Counter_3338998;
    }
};

struct Base_10b7e10 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10b7e10();
};
struct Prod_10b7e10 : Base_10b7e10 {
    Prod_10b7e10() : Base_10b7e10() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a8ed38;
        ++Counter_3338998;
    }
};

struct Base_10b8430 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10b8430();
};
struct Prod_10b8430 : Base_10b8430 {
    Prod_10b8430() : Base_10b8430() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a8f0d8;
        ++Counter_3338b10;
        vftable = Data_1a8f298;
        ++Counter_33389b0;
    }
};

struct Base_10b8af0 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10b8af0();
};
struct Prod_10b8af0 : Base_10b8af0 {
    Prod_10b8af0() : Base_10b8af0() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a8f0d8;
        ++Counter_3338b10;
        vftable = Data_1a8f298;
        ++Counter_33389b0;
    }
};

struct Base_10b9840 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10b9840();
};
struct Prod_10b9840 : Base_10b9840 {
    Prod_10b9840() : Base_10b9840() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a8a528;
        ++Counter_33389c8;
    }
};

struct Base_10b9bc0 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10b9bc0();
};
struct Prod_10b9bc0 : Base_10b9bc0 {
    Prod_10b9bc0() : Base_10b9bc0() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a8a528;
        ++Counter_33389c8;
    }
};

struct Base_10ba3a0 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10ba3a0();
};
struct Prod_10ba3a0 : Base_10ba3a0 {
    Prod_10ba3a0() : Base_10ba3a0() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a8f7a8;
        ++Counter_33389e0;
    }
};

struct Base_10ba720 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10ba720();
};
struct Prod_10ba720 : Base_10ba720 {
    Prod_10ba720() : Base_10ba720() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a8f7a8;
        ++Counter_33389e0;
    }
};

struct Base_10bacb0 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10bacb0();
};
struct Prod_10bacb0 : Base_10bacb0 {
    Prod_10bacb0() : Base_10bacb0() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a7d988;
        ++Counter_33389f8;
    }
};

struct Base_10bb030 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10bb030();
};
struct Prod_10bb030 : Base_10bb030 {
    Prod_10bb030() : Base_10bb030() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a7d988;
        ++Counter_33389f8;
    }
};

struct Base_10bb7f0 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10bb7f0();
};
struct Prod_10bb7f0 : Base_10bb7f0 {
    Prod_10bb7f0() : Base_10bb7f0() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a8fcb8;
        ++Counter_3338a10;
    }
};

struct Base_10bbb70 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10bbb70();
};
struct Prod_10bbb70 : Base_10bbb70 {
    Prod_10bbb70() : Base_10bbb70() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a8fcb8;
        ++Counter_3338a10;
    }
};

struct Base_10bc4f0 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10bc4f0();
};
struct Prod_10bc4f0 : Base_10bc4f0 {
    Prod_10bc4f0() : Base_10bc4f0() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a90128;
        ++Counter_3338a28;
    }
};

struct Base_10bc630 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10bc630();
};
struct Prod_10bc630 : Base_10bc630 {
    Prod_10bc630() : Base_10bc630() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a90128;
        ++Counter_3338a28;
    }
};

struct Base_10bc8a0 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10bc8a0();
};
struct Prod_10bc8a0 : Base_10bc8a0 {
    Prod_10bc8a0() : Base_10bc8a0() {
        f_18 = 0u;
        vftable = Data_1865328;
        ++Counter_3337a98;
        vftable = Data_1a90450;
        ++Counter_333ace0;
        vftable = Data_1a90608;
        ++Counter_3338a40;
    }
};

struct Base_10bcf80 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10bcf80();
};
struct Prod_10bcf80 : Base_10bcf80 {
    Prod_10bcf80() : Base_10bcf80() {
        f_18 = 0u;
        vftable = Data_1865328;
        ++Counter_3337a98;
        vftable = Data_1a90450;
        ++Counter_333ace0;
        vftable = Data_1a90608;
        ++Counter_3338a40;
    }
};

struct Base_10bd1d0 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10bd1d0();
};
struct Prod_10bd1d0 : Base_10bd1d0 {
    Prod_10bd1d0() : Base_10bd1d0() {
        f_18 = 0u;
        vftable = Data_1865328;
        ++Counter_3337a98;
        vftable = Data_1a90450;
        ++Counter_333ace0;
        vftable = Data_1a90900;
        ++Counter_3338a58;
    }
};

struct Base_10bd910 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10bd910();
};
struct Prod_10bd910 : Base_10bd910 {
    Prod_10bd910() : Base_10bd910() {
        f_18 = 0u;
        vftable = Data_1865328;
        ++Counter_3337a98;
        vftable = Data_1a90450;
        ++Counter_333ace0;
        vftable = Data_1a90900;
        ++Counter_3338a58;
    }
};

struct Base_10bf7a0 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10bf7a0();
};
struct Prod_10bf7a0 : Base_10bf7a0 {
    Prod_10bf7a0() : Base_10bf7a0() {
        f_18 = 0u;
        vftable = Data_1865328;
        ++Counter_3337a98;
        vftable = Data_18654c8;
        ++Counter_3337a50;
        vftable = Data_1a90f28;
        ++Counter_3338a90;
    }
};

struct Base_10bfea0 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10bfea0();
};
struct Prod_10bfea0 : Base_10bfea0 {
    Prod_10bfea0() : Base_10bfea0() {
        f_18 = 0u;
        vftable = Data_1865328;
        ++Counter_3337a98;
        vftable = Data_18654c8;
        ++Counter_3337a50;
        vftable = Data_1a90f28;
        ++Counter_3338a90;
    }
};

struct Base_10c0230 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10c0230();
};
struct Prod_10c0230 : Base_10c0230 {
    Prod_10c0230() : Base_10c0230() {
        f_18 = 0u;
        vftable = Data_1865328;
        ++Counter_3337a98;
        vftable = Data_18654c8;
        ++Counter_3337a50;
        vftable = Data_1a91230;
    }
};

struct Base_10c0900 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10c0900();
};
struct Prod_10c0900 : Base_10c0900 {
    Prod_10c0900() : Base_10c0900() {
        f_18 = 0u;
        vftable = Data_1865328;
        ++Counter_3337a98;
        vftable = Data_18654c8;
        ++Counter_3337a50;
        vftable = Data_1a91230;
    }
};

struct Base_10c0aa0 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10c0aa0();
};
struct Prod_10c0aa0 : Base_10c0aa0 {
    Prod_10c0aa0() : Base_10c0aa0() {
        f_18 = 0u;
        vftable = Data_1865328;
        ++Counter_3337a98;
        vftable = Data_1a90450;
        ++Counter_333ace0;
        vftable = Data_1a91540;
        ++Counter_3338ac0;
    }
};

struct Base_10c1240 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10c1240();
};
struct Prod_10c1240 : Base_10c1240 {
    Prod_10c1240() : Base_10c1240() {
        f_18 = 0u;
        vftable = Data_1865328;
        ++Counter_3337a98;
        vftable = Data_1a90450;
        ++Counter_333ace0;
        vftable = Data_1a91540;
        ++Counter_3338ac0;
    }
};

struct Base_10c16c0 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x40];
    Base_10c16c0();
};
struct Prod_10c16c0 : Base_10c16c0 {
    Prod_10c16c0() : Base_10c16c0() {
        vftable = Data_1a917c0;
    }
};

struct Base_10c1820 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x40];
    Base_10c1820();
};
struct Prod_10c1820 : Base_10c1820 {
    Prod_10c1820() : Base_10c1820() {
        vftable = Data_1a917c0;
    }
};

struct Base_10c37b0 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10c37b0();
};
struct Prod_10c37b0 : Base_10c37b0 {
    Prod_10c37b0() : Base_10c37b0() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a8f0d8;
        ++Counter_3338b10;
    }
};

struct Base_10defd0 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10defd0();
};
struct Prod_10defd0 : Base_10defd0 {
    Prod_10defd0() : Base_10defd0() {
        f_18 = 0u;
        vftable = Data_1a899d8;
        ++Counter_33399a8;
    }
};

struct Base_1103b00 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_1103b00();
};
struct Prod_1103b00 : Base_1103b00 {
    Prod_1103b00() : Base_1103b00() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a97c68;
        ++Counter_333ad18;
    }
};

struct Base_156fbd0 : EhContextCreateDerived6Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x100];
    std::uint8_t f_108;
    std::uint8_t pad_109[0x47];
    std::uint8_t f_150;
    std::uint8_t pad_end[0x1f];
    Base_156fbd0();
};
struct Prod_156fbd0 : Base_156fbd0 {
    Prod_156fbd0() : Base_156fbd0() {
        vftable = Data_1b4b4b8;
        f_108 = 0x3u;
        f_150 = 0x5u;
    }
};

struct EhContextCreateDerived6 {
    static void* Op10b7a80();
    static void* Op10b7e10();
    static void* Op10b8430();
    static void* Op10b8af0();
    static void* Op10b9840();
    static void* Op10b9bc0();
    static void* Op10ba3a0();
    static void* Op10ba720();
    static void* Op10bacb0();
    static void* Op10bb030();
    static void* Op10bb7f0();
    static void* Op10bbb70();
    static void* Op10bc4f0();
    static void* Op10bc630();
    static void* Op10bc8a0();
    static void* Op10bcf80();
    static void* Op10bd1d0();
    static void* Op10bd910();
    static void* Op10bf7a0();
    static void* Op10bfea0();
    static void* Op10c0230();
    static void* Op10c0900();
    static void* Op10c0aa0();
    static void* Op10c1240();
    static void* Op10c16c0();
    static void* Op10c1820();
    static void* Op10c37b0();
    static void* Op10defd0();
    static void* Op1103b00();
    static void* Op156fbd0();
};
