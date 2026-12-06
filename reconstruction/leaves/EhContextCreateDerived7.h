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

namespace EhContextCreateDerived7Heap {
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

extern void* Data_1b4b4b8[];
extern void* Data_1b4cdb0[];
extern void* Data_1b4d098[];
extern void* Data_1b4d330[];
extern void* Data_1b4d5f0[];
extern void* Data_1b4d888[];
extern void* Data_1b4db20[];

struct Base_1570020 : EhContextCreateDerived7Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x100];
    std::uint8_t f_108;
    std::uint8_t pad_109[0x47];
    std::uint8_t f_150;
    std::uint8_t pad_end[0x1f];
    Base_1570020();
};
struct Prod_1570020 : Base_1570020 {
    Prod_1570020() : Base_1570020() {
        vftable = Data_1b4b4b8;
        f_108 = 0x3u;
        f_150 = 0x5u;
    }
};

struct Base_157ab40 : EhContextCreateDerived7Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x50];
    Base_157ab40();
};
struct Prod_157ab40 : Base_157ab40 {
    Prod_157ab40() : Base_157ab40() {
        vftable = Data_1b4cdb0;
    }
};

struct Base_157af50 : EhContextCreateDerived7Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x50];
    Base_157af50();
};
struct Prod_157af50 : Base_157af50 {
    Prod_157af50() : Base_157af50() {
        vftable = Data_1b4cdb0;
    }
};

struct Base_157b2e0 : EhContextCreateDerived7Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x50];
    Base_157b2e0();
};
struct Prod_157b2e0 : Base_157b2e0 {
    Prod_157b2e0() : Base_157b2e0() {
        vftable = Data_1b4d098;
    }
};

struct Base_157b470 : EhContextCreateDerived7Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x50];
    Base_157b470();
};
struct Prod_157b470 : Base_157b470 {
    Prod_157b470() : Base_157b470() {
        vftable = Data_1b4d098;
    }
};

struct Base_157b7b0 : EhContextCreateDerived7Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x50];
    Base_157b7b0();
};
struct Prod_157b7b0 : Base_157b7b0 {
    Prod_157b7b0() : Base_157b7b0() {
        vftable = Data_1b4d330;
    }
};

struct Base_157ba60 : EhContextCreateDerived7Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x50];
    Base_157ba60();
};
struct Prod_157ba60 : Base_157ba60 {
    Prod_157ba60() : Base_157ba60() {
        vftable = Data_1b4d330;
    }
};

struct Base_157bdf0 : EhContextCreateDerived7Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x50];
    Base_157bdf0();
};
struct Prod_157bdf0 : Base_157bdf0 {
    Prod_157bdf0() : Base_157bdf0() {
        vftable = Data_1b4d5f0;
    }
};

struct Base_157c120 : EhContextCreateDerived7Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x50];
    Base_157c120();
};
struct Prod_157c120 : Base_157c120 {
    Prod_157c120() : Base_157c120() {
        vftable = Data_1b4d5f0;
    }
};

struct Base_157c460 : EhContextCreateDerived7Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x50];
    Base_157c460();
};
struct Prod_157c460 : Base_157c460 {
    Prod_157c460() : Base_157c460() {
        vftable = Data_1b4d888;
    }
};

struct Base_157c730 : EhContextCreateDerived7Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x50];
    Base_157c730();
};
struct Prod_157c730 : Base_157c730 {
    Prod_157c730() : Base_157c730() {
        vftable = Data_1b4d888;
    }
};

struct Base_157c9a0 : EhContextCreateDerived7Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x48];
    Base_157c9a0();
};
struct Prod_157c9a0 : Base_157c9a0 {
    Prod_157c9a0() : Base_157c9a0() {
        vftable = Data_1b4db20;
    }
};

struct Base_157cbe0 : EhContextCreateDerived7Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x48];
    Base_157cbe0();
};
struct Prod_157cbe0 : Base_157cbe0 {
    Prod_157cbe0() : Base_157cbe0() {
        vftable = Data_1b4db20;
    }
};

struct EhContextCreateDerived7 {
    static void* Op1570020();
    static void* Op157ab40();
    static void* Op157af50();
    static void* Op157b2e0();
    static void* Op157b470();
    static void* Op157b7b0();
    static void* Op157ba60();
    static void* Op157bdf0();
    static void* Op157c120();
    static void* Op157c460();
    static void* Op157c730();
    static void* Op157c9a0();
    static void* Op157cbe0();
};
