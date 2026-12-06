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

namespace EhContextCreateDerived4Heap {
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
extern void* Data_18272c0[];
extern void* Data_1827460[];
extern void* Data_1828388[];
extern void* Data_1828518[];
extern void* Data_1a64f98[];
extern void* Data_1a65218[];
extern void* Data_1a65498[];
extern void* Data_1a65718[];
extern void* Data_1a65f80[];
extern void* Data_1a66460[];
extern void* Data_1a6e358[];
extern void* Data_1a72fa8[];
extern void* Data_1a731c8[];
extern void* Data_1a73438[];
extern void* Data_1a7faf0[];
extern void* Data_1a84be8[];
extern void* Data_1a84f60[];
extern std::uint32_t Counter_3337858;
extern std::uint32_t Counter_3337898;
extern std::uint32_t Counter_33378b0;
extern std::uint32_t Counter_33379a8;
extern std::uint32_t Counter_33379d0;
extern std::uint32_t Counter_3338b50;

struct Base_fb1d10 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fb1d10();
};
struct Prod_fb1d10 : Base_fb1d10 {
    Prod_fb1d10() : Base_fb1d10() {
        vftable = Data_1a64f98;
    }
};

struct Base_fb1ee0 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fb1ee0();
};
struct Prod_fb1ee0 : Base_fb1ee0 {
    Prod_fb1ee0() : Base_fb1ee0() {
        vftable = Data_1a64f98;
    }
};

struct Base_fb2110 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fb2110();
};
struct Prod_fb2110 : Base_fb2110 {
    Prod_fb2110() : Base_fb2110() {
        vftable = Data_1a65218;
    }
};

struct Base_fb22e0 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fb22e0();
};
struct Prod_fb22e0 : Base_fb22e0 {
    Prod_fb22e0() : Base_fb22e0() {
        vftable = Data_1a65218;
    }
};

struct Base_fb2510 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fb2510();
};
struct Prod_fb2510 : Base_fb2510 {
    Prod_fb2510() : Base_fb2510() {
        vftable = Data_1a65498;
    }
};

struct Base_fb26e0 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fb26e0();
};
struct Prod_fb26e0 : Base_fb26e0 {
    Prod_fb26e0() : Base_fb26e0() {
        vftable = Data_1a65498;
    }
};

struct Base_fb2910 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fb2910();
};
struct Prod_fb2910 : Base_fb2910 {
    Prod_fb2910() : Base_fb2910() {
        vftable = Data_1a65718;
    }
};

struct Base_fb2ae0 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fb2ae0();
};
struct Prod_fb2ae0 : Base_fb2ae0 {
    Prod_fb2ae0() : Base_fb2ae0() {
        vftable = Data_1a65718;
    }
};

struct Base_fb5630 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fb5630();
};
struct Prod_fb5630 : Base_fb5630 {
    Prod_fb5630() : Base_fb5630() {
        vftable = Data_1a65f80;
    }
};

struct Base_fb57f0 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fb57f0();
};
struct Prod_fb57f0 : Base_fb57f0 {
    Prod_fb57f0() : Base_fb57f0() {
        vftable = Data_1a65f80;
    }
};

struct Base_fb73b0 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x28];
    Base_fb73b0();
};
struct Prod_fb73b0 : Base_fb73b0 {
    Prod_fb73b0() : Base_fb73b0() {
        vftable = Data_1a66460;
    }
};

struct Base_fb75b0 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x28];
    Base_fb75b0();
};
struct Prod_fb75b0 : Base_fb75b0 {
    Prod_fb75b0() : Base_fb75b0() {
        vftable = Data_1a66460;
    }
};

struct Base_feab30 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint32_t f_18;
    std::uint8_t pad_1c[0x4];
    std::uint64_t f_20;
    Base_feab30();
};
struct Prod_feab30 : Base_feab30 {
    Prod_feab30() : Base_feab30() {
        vftable = Data_1a6e358;
        f_18 = 0u;
        f_20 = 0u;
    }
};

struct Base_feace0 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint32_t f_18;
    std::uint8_t pad_1c[0x4];
    std::uint64_t f_20;
    Base_feace0();
};
struct Prod_feace0 : Base_feace0 {
    Prod_feace0() : Base_feace0() {
        vftable = Data_1a6e358;
        f_18 = 0u;
        f_20 = 0u;
    }
};

struct Base_1002aa0 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_1002aa0();
};
struct Prod_1002aa0 : Base_1002aa0 {
    Prod_1002aa0() : Base_1002aa0() {
        vftable = Data_1a72fa8;
    }
};

struct Base_1002cd0 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_1002cd0();
};
struct Prod_1002cd0 : Base_1002cd0 {
    Prod_1002cd0() : Base_1002cd0() {
        vftable = Data_1a72fa8;
    }
};

struct Base_10032d0 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x48];
    Base_10032d0();
};
struct Prod_10032d0 : Base_10032d0 {
    Prod_10032d0() : Base_10032d0() {
        vftable = Data_1a731c8;
    }
};

struct Base_1003660 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x48];
    Base_1003660();
};
struct Prod_1003660 : Base_1003660 {
    Prod_1003660() : Base_1003660() {
        vftable = Data_1a731c8;
    }
};

struct Base_1003a20 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint64_t f_30;
    Base_1003a20();
};
struct Prod_1003a20 : Base_1003a20 {
    Prod_1003a20() : Base_1003a20() {
        vftable = Data_1a73438;
        f_30 = 0u;
    }
};

struct Base_1003cb0 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint64_t f_30;
    Base_1003cb0();
};
struct Prod_1003cb0 : Base_1003cb0 {
    Prod_1003cb0() : Base_1003cb0() {
        vftable = Data_1a73438;
        f_30 = 0u;
    }
};

struct Base_105cda0 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x20];
    Base_105cda0();
};
struct Prod_105cda0 : Base_105cda0 {
    Prod_105cda0() : Base_105cda0() {
        vftable = Data_1828388;
    }
};

struct Base_105d780 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x20];
    Base_105d780();
};
struct Prod_105d780 : Base_105d780 {
    Prod_105d780() : Base_105d780() {
        vftable = Data_1828388;
    }
};

struct Base_10832e0 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x20];
    std::uint8_t f_28;
    std::uint8_t pad_end[0x7];
    Base_10832e0();
};
struct Prod_10832e0 : Base_10832e0 {
    Prod_10832e0() : Base_10832e0() {
        vftable = Data_18272c0;
        ++Counter_3337898;
        vftable = Data_1827460;
        ++Counter_33378b0;
        f_28 = 0u;
    }
};

struct Base_1083a30 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x20];
    std::uint8_t f_28;
    std::uint8_t pad_end[0x7];
    Base_1083a30();
};
struct Prod_1083a30 : Base_1083a30 {
    Prod_1083a30() : Base_1083a30() {
        vftable = Data_18272c0;
        ++Counter_3337898;
        vftable = Data_1827460;
        ++Counter_33378b0;
        f_28 = 0u;
    }
};

struct Base_10852a0 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x20];
    Base_10852a0();
};
struct Prod_10852a0 : Base_10852a0 {
    Prod_10852a0() : Base_10852a0() {
        vftable = Data_1828518;
    }
};

struct Base_10855d0 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x20];
    Base_10855d0();
};
struct Prod_10855d0 : Base_10855d0 {
    Prod_10855d0() : Base_10855d0() {
        vftable = Data_1828518;
    }
};

struct Base_108ab20 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t pad_end[0x4];
    Base_108ab20();
};
struct Prod_108ab20 : Base_108ab20 {
    Prod_108ab20() : Base_108ab20() {
        f_18 = 0u;
        vftable = Data_1826ec8;
        f_20 = 0u;
        ++Counter_3337858;
        vftable = Data_1a7faf0;
        ++Counter_3338b50;
        vftable = Data_1a84be8;
        ++Counter_33379a8;
    }
};

struct Base_108b670 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t pad_end[0x4];
    Base_108b670();
};
struct Prod_108b670 : Base_108b670 {
    Prod_108b670() : Base_108b670() {
        f_18 = 0u;
        vftable = Data_1826ec8;
        f_20 = 0u;
        ++Counter_3337858;
        vftable = Data_1a7faf0;
        ++Counter_3338b50;
        vftable = Data_1a84be8;
        ++Counter_33379a8;
    }
};

struct Base_108bec0 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t pad_end[0x4];
    Base_108bec0();
};
struct Prod_108bec0 : Base_108bec0 {
    Prod_108bec0() : Base_108bec0() {
        f_18 = 0u;
        vftable = Data_1826ec8;
        f_20 = 0u;
        ++Counter_3337858;
        vftable = Data_1a7faf0;
        ++Counter_3338b50;
        vftable = Data_1a84f60;
        ++Counter_33379d0;
    }
};

struct Base_108c6a0 : EhContextCreateDerived4Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t pad_end[0x4];
    Base_108c6a0();
};
struct Prod_108c6a0 : Base_108c6a0 {
    Prod_108c6a0() : Base_108c6a0() {
        f_18 = 0u;
        vftable = Data_1826ec8;
        f_20 = 0u;
        ++Counter_3337858;
        vftable = Data_1a7faf0;
        ++Counter_3338b50;
        vftable = Data_1a84f60;
        ++Counter_33379d0;
    }
};

struct EhContextCreateDerived4 {
    static void* Opfb1d10();
    static void* Opfb1ee0();
    static void* Opfb2110();
    static void* Opfb22e0();
    static void* Opfb2510();
    static void* Opfb26e0();
    static void* Opfb2910();
    static void* Opfb2ae0();
    static void* Opfb5630();
    static void* Opfb57f0();
    static void* Opfb73b0();
    static void* Opfb75b0();
    static void* Opfeab30();
    static void* Opfeace0();
    static void* Op1002aa0();
    static void* Op1002cd0();
    static void* Op10032d0();
    static void* Op1003660();
    static void* Op1003a20();
    static void* Op1003cb0();
    static void* Op105cda0();
    static void* Op105d780();
    static void* Op10832e0();
    static void* Op1083a30();
    static void* Op10852a0();
    static void* Op10855d0();
    static void* Op108ab20();
    static void* Op108b670();
    static void* Op108bec0();
    static void* Op108c6a0();
};
