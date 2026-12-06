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

namespace EhContextCreateDerived5Heap {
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

extern void* Data_1826ec8[];
extern void* Data_1827e28[];
extern void* Data_1827fe0[];
extern void* Data_1864f78[];
extern void* Data_1865168[];
extern void* Data_1865328[];
extern void* Data_18654c8[];
extern void* Data_1865eb0[];
extern void* Data_192a358[];
extern void* Data_193d278[];
extern void* Data_1941580[];
extern void* Data_1a7faf0[];
extern void* Data_1a7fcb0[];
extern void* Data_1a82c38[];
extern void* Data_1a85b30[];
extern void* Data_1a8a0c0[];
extern void* Data_1a8bb98[];
extern void* Data_1a8cdb8[];
extern void* Data_1a8d0d8[];
extern void* Data_1a8d290[];
extern void* Data_1a8d9c0[];
extern void* Data_1a8dd58[];
extern void* Data_1a8e490[];
extern void* Data_1a8e688[];
extern void* Data_1a8e990[];
extern std::uint32_t Counter_3337858;
extern std::uint32_t Counter_33378c8;
extern std::uint32_t Counter_33378e0;
extern std::uint32_t Counter_3337990;
extern std::uint32_t Counter_3337a20;
extern std::uint32_t Counter_3337a38;
extern std::uint32_t Counter_3337a50;
extern std::uint32_t Counter_3337a68;
extern std::uint32_t Counter_3337a80;
extern std::uint32_t Counter_3337a98;
extern std::uint32_t Counter_3338790;
extern std::uint32_t Counter_33387a8;
extern std::uint32_t Counter_33388c0;
extern std::uint32_t Counter_33388d8;
extern std::uint32_t Counter_3338908;
extern std::uint32_t Counter_3338920;
extern std::uint32_t Counter_3338938;
extern std::uint32_t Counter_3338950;
extern std::uint32_t Counter_3338968;
extern std::uint32_t Counter_3338980;
extern std::uint32_t Counter_3338b50;
extern std::uint32_t Counter_333acb0;
extern std::uint32_t Counter_333acc8;

struct Base_108f880 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_108f880();
};
struct Prod_108f880 : Base_108f880 {
    Prod_108f880() : Base_108f880() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a82c38;
        ++Counter_3337a20;
    }
};

struct Base_108fc60 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_108fc60();
};
struct Prod_108fc60 : Base_108fc60 {
    Prod_108fc60() : Base_108fc60() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a82c38;
        ++Counter_3337a20;
    }
};

struct Base_1090600 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_1090600();
};
struct Prod_1090600 : Base_1090600 {
    Prod_1090600() : Base_1090600() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a85b30;
        ++Counter_3337a38;
    }
};

struct Base_1090740 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_1090740();
};
struct Prod_1090740 : Base_1090740 {
    Prod_1090740() : Base_1090740() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a85b30;
        ++Counter_3337a38;
    }
};

struct Base_1092c60 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_1092c60();
};
struct Prod_1092c60 : Base_1092c60 {
    Prod_1092c60() : Base_1092c60() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1865168;
        ++Counter_3337a80;
    }
};

struct Base_1093030 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_1093030();
};
struct Prod_1093030 : Base_1093030 {
    Prod_1093030() : Base_1093030() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1865168;
        ++Counter_3337a80;
    }
};

struct Base_109ed70 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x20];
    Base_109ed70();
};
struct Prod_109ed70 : Base_109ed70 {
    Prod_109ed70() : Base_109ed70() {
        vftable = Data_193d278;
    }
};

struct Base_109efc0 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x20];
    Base_109efc0();
};
struct Prod_109efc0 : Base_109efc0 {
    Prod_109efc0() : Base_109efc0() {
        vftable = Data_193d278;
    }
};

struct Base_109f1a0 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_109f1a0();
};
struct Prod_109f1a0 : Base_109f1a0 {
    Prod_109f1a0() : Base_109f1a0() {
        f_18 = 0u;
        vftable = Data_1865328;
        ++Counter_3337a98;
        vftable = Data_18654c8;
        ++Counter_3337a50;
        vftable = Data_192a358;
        ++Counter_3338790;
    }
};

struct Base_109f970 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_109f970();
};
struct Prod_109f970 : Base_109f970 {
    Prod_109f970() : Base_109f970() {
        f_18 = 0u;
        vftable = Data_1865328;
        ++Counter_3337a98;
        vftable = Data_18654c8;
        ++Counter_3337a50;
        vftable = Data_192a358;
        ++Counter_3338790;
    }
};

struct Base_109fea0 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_109fea0();
};
struct Prod_109fea0 : Base_109fea0 {
    Prod_109fea0() : Base_109fea0() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1941580;
        ++Counter_33387a8;
    }
};

struct Base_10a0220 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10a0220();
};
struct Prod_10a0220 : Base_10a0220 {
    Prod_10a0220() : Base_10a0220() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1941580;
        ++Counter_33387a8;
    }
};

struct Base_10ac550 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t pad_end[0x4];
    Base_10ac550();
};
struct Prod_10ac550 : Base_10ac550 {
    Prod_10ac550() : Base_10ac550() {
        f_18 = 0u;
        vftable = Data_1826ec8;
        f_20 = 0u;
        ++Counter_3337858;
        vftable = Data_1827e28;
        ++Counter_33378c8;
        vftable = Data_1827fe0;
        ++Counter_33378e0;
        vftable = Data_1a8bb98;
    }
};

struct Base_10ac7e0 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t pad_end[0x4];
    Base_10ac7e0();
};
struct Prod_10ac7e0 : Base_10ac7e0 {
    Prod_10ac7e0() : Base_10ac7e0() {
        f_18 = 0u;
        vftable = Data_1826ec8;
        f_20 = 0u;
        ++Counter_3337858;
        vftable = Data_1827e28;
        ++Counter_33378c8;
        vftable = Data_1827fe0;
        ++Counter_33378e0;
        vftable = Data_1a8bb98;
    }
};

struct Base_10b0660 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t pad_end[0x4];
    Base_10b0660();
};
struct Prod_10b0660 : Base_10b0660 {
    Prod_10b0660() : Base_10b0660() {
        f_18 = 0u;
        vftable = Data_1826ec8;
        f_20 = 0u;
        ++Counter_3337858;
        vftable = Data_1827e28;
        ++Counter_33378c8;
        vftable = Data_1a8cdb8;
        ++Counter_33388c0;
    }
};

struct Base_10b0f40 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t pad_end[0x4];
    Base_10b0f40();
};
struct Prod_10b0f40 : Base_10b0f40 {
    Prod_10b0f40() : Base_10b0f40() {
        f_18 = 0u;
        vftable = Data_1826ec8;
        f_20 = 0u;
        ++Counter_3337858;
        vftable = Data_1827e28;
        ++Counter_33378c8;
        vftable = Data_1a8cdb8;
        ++Counter_33388c0;
    }
};

struct Base_10b11d0 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t pad_end[0x4];
    Base_10b11d0();
};
struct Prod_10b11d0 : Base_10b11d0 {
    Prod_10b11d0() : Base_10b11d0() {
        f_18 = 0u;
        vftable = Data_1826ec8;
        f_20 = 0u;
        ++Counter_3337858;
        vftable = Data_1a8d0d8;
        ++Counter_333acb0;
        vftable = Data_1a8d290;
        ++Counter_33388d8;
    }
};

struct Base_10b19f0 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t pad_end[0x4];
    Base_10b19f0();
};
struct Prod_10b19f0 : Base_10b19f0 {
    Prod_10b19f0() : Base_10b19f0() {
        f_18 = 0u;
        vftable = Data_1826ec8;
        f_20 = 0u;
        ++Counter_3337858;
        vftable = Data_1a8d0d8;
        ++Counter_333acb0;
        vftable = Data_1a8d290;
        ++Counter_33388d8;
    }
};

struct Base_10b2780 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t pad_end[0x4];
    Base_10b2780();
};
struct Prod_10b2780 : Base_10b2780 {
    Prod_10b2780() : Base_10b2780() {
        f_18 = 0u;
        vftable = Data_1826ec8;
        f_20 = 0u;
        ++Counter_3337858;
        vftable = Data_1865eb0;
        ++Counter_3337990;
        vftable = Data_1a8d9c0;
        ++Counter_3338908;
    }
};

struct Base_10b32d0 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t pad_end[0x4];
    Base_10b32d0();
};
struct Prod_10b32d0 : Base_10b32d0 {
    Prod_10b32d0() : Base_10b32d0() {
        f_18 = 0u;
        vftable = Data_1826ec8;
        f_20 = 0u;
        ++Counter_3337858;
        vftable = Data_1865eb0;
        ++Counter_3337990;
        vftable = Data_1a8d9c0;
        ++Counter_3338908;
    }
};

struct Base_10b3a40 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t pad_end[0x4];
    Base_10b3a40();
};
struct Prod_10b3a40 : Base_10b3a40 {
    Prod_10b3a40() : Base_10b3a40() {
        f_18 = 0u;
        vftable = Data_1826ec8;
        f_20 = 0u;
        ++Counter_3337858;
        vftable = Data_1a8dd58;
        ++Counter_3338920;
    }
};

struct Base_10b4330 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t pad_end[0x4];
    Base_10b4330();
};
struct Prod_10b4330 : Base_10b4330 {
    Prod_10b4330() : Base_10b4330() {
        f_18 = 0u;
        vftable = Data_1826ec8;
        f_20 = 0u;
        ++Counter_3337858;
        vftable = Data_1a8dd58;
        ++Counter_3338920;
    }
};

struct Base_10b49d0 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t pad_24[0x4];
    std::uint8_t f_28;
    std::uint8_t pad_end[0x7];
    Base_10b49d0();
};
struct Prod_10b49d0 : Base_10b49d0 {
    Prod_10b49d0() : Base_10b49d0() {
        f_18 = 0u;
        vftable = Data_1826ec8;
        f_20 = 0u;
        ++Counter_3337858;
        vftable = Data_1a7faf0;
        ++Counter_3338b50;
        vftable = Data_1a7fcb0;
        f_28 = 0u;
        ++Counter_3338938;
    }
};

struct Base_10b5730 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t pad_24[0x4];
    std::uint8_t f_28;
    std::uint8_t pad_end[0x7];
    Base_10b5730();
};
struct Prod_10b5730 : Base_10b5730 {
    Prod_10b5730() : Base_10b5730() {
        f_18 = 0u;
        vftable = Data_1826ec8;
        f_20 = 0u;
        ++Counter_3337858;
        vftable = Data_1a7faf0;
        ++Counter_3338b50;
        vftable = Data_1a7fcb0;
        f_28 = 0u;
        ++Counter_3338938;
    }
};

struct Base_10b5e10 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10b5e10();
};
struct Prod_10b5e10 : Base_10b5e10 {
    Prod_10b5e10() : Base_10b5e10() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a8a0c0;
        ++Counter_3338950;
    }
};

struct Base_10b61a0 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10b61a0();
};
struct Prod_10b61a0 : Base_10b61a0 {
    Prod_10b61a0() : Base_10b61a0() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a8a0c0;
        ++Counter_3338950;
    }
};

struct Base_10b67a0 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10b67a0();
};
struct Prod_10b67a0 : Base_10b67a0 {
    Prod_10b67a0() : Base_10b67a0() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a8e490;
        ++Counter_333acc8;
        vftable = Data_1a8e688;
        ++Counter_3338968;
    }
};

struct Base_10b6d10 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_10b6d10();
};
struct Prod_10b6d10 : Base_10b6d10 {
    Prod_10b6d10() : Base_10b6d10() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a8e490;
        ++Counter_333acc8;
        vftable = Data_1a8e688;
        ++Counter_3338968;
    }
};

struct Base_10b7190 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t pad_end[0x4];
    Base_10b7190();
};
struct Prod_10b7190 : Base_10b7190 {
    Prod_10b7190() : Base_10b7190() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a8e990;
        f_20 = 0u;
        ++Counter_3338980;
    }
};

struct Base_10b7520 : EhContextCreateDerived5Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t pad_end[0x4];
    Base_10b7520();
};
struct Prod_10b7520 : Base_10b7520 {
    Prod_10b7520() : Base_10b7520() {
        f_18 = 0u;
        vftable = Data_1864f78;
        ++Counter_3337a68;
        vftable = Data_1a8e990;
        f_20 = 0u;
        ++Counter_3338980;
    }
};

struct EhContextCreateDerived5 {
    static void* Op108f880();
    static void* Op108fc60();
    static void* Op1090600();
    static void* Op1090740();
    static void* Op1092c60();
    static void* Op1093030();
    static void* Op109ed70();
    static void* Op109efc0();
    static void* Op109f1a0();
    static void* Op109f970();
    static void* Op109fea0();
    static void* Op10a0220();
    static void* Op10ac550();
    static void* Op10ac7e0();
    static void* Op10b0660();
    static void* Op10b0f40();
    static void* Op10b11d0();
    static void* Op10b19f0();
    static void* Op10b2780();
    static void* Op10b32d0();
    static void* Op10b3a40();
    static void* Op10b4330();
    static void* Op10b49d0();
    static void* Op10b5730();
    static void* Op10b5e10();
    static void* Op10b61a0();
    static void* Op10b67a0();
    static void* Op10b6d10();
    static void* Op10b7190();
    static void* Op10b7520();
};
