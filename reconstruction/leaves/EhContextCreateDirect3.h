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

namespace EhContextCreateDirect3Heap {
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

struct Prod_10ae290 : EhContextCreateDirect3Heap::HeapBase {
    std::uint8_t pad[0x28];
    Prod_10ae290();
};

struct Prod_10af300 : EhContextCreateDirect3Heap::HeapBase {
    std::uint8_t pad[0x28];
    Prod_10af300();
};

struct Prod_10af7d0 : EhContextCreateDirect3Heap::HeapBase {
    std::uint8_t pad[0x28];
    Prod_10af7d0();
};

struct Prod_10b0450 : EhContextCreateDirect3Heap::HeapBase {
    std::uint8_t pad[0x28];
    Prod_10b0450();
};

struct Prod_10b1c80 : EhContextCreateDirect3Heap::HeapBase {
    std::uint8_t pad[0x28];
    Prod_10b1c80();
};

struct Prod_10b24a0 : EhContextCreateDirect3Heap::HeapBase {
    std::uint8_t pad[0x28];
    Prod_10b24a0();
};

struct Prod_10be870 : EhContextCreateDirect3Heap::HeapBase {
    std::uint8_t pad[0x58];
    Prod_10be870();
};

struct Prod_10bee10 : EhContextCreateDirect3Heap::HeapBase {
    std::uint8_t pad[0x58];
    Prod_10bee10();
};

struct Prod_15187c0 : EhContextCreateDirect3Heap::HeapBase {
    std::uint8_t pad[0x160];
    Prod_15187c0();
};

struct Prod_151d260 : EhContextCreateDirect3Heap::HeapBase {
    std::uint8_t pad[0x160];
    Prod_151d260();
};

struct Prod_151d6e0 : EhContextCreateDirect3Heap::HeapBase {
    std::uint8_t pad[0x1d0];
    Prod_151d6e0();
};

struct Prod_151dcd0 : EhContextCreateDirect3Heap::HeapBase {
    std::uint8_t pad[0x1d0];
    Prod_151dcd0();
};

struct Prod_1529900 : EhContextCreateDirect3Heap::HeapBase {
    std::uint8_t pad[0xa0];
    Prod_1529900();
};

struct Prod_152a910 : EhContextCreateDirect3Heap::HeapBase {
    std::uint8_t pad[0xa0];
    Prod_152a910();
};

struct Prod_152c480 : EhContextCreateDirect3Heap::HeapBase {
    std::uint8_t pad[0x100];
    Prod_152c480();
};

struct Prod_152d3c0 : EhContextCreateDirect3Heap::HeapBase {
    std::uint8_t pad[0x100];
    Prod_152d3c0();
};

struct Prod_1553260 : EhContextCreateDirect3Heap::HeapBase {
    std::uint8_t pad[0xc8];
    Prod_1553260();
};

struct Prod_15537b0 : EhContextCreateDirect3Heap::HeapBase {
    std::uint8_t pad[0xc8];
    Prod_15537b0();
};

struct Prod_1570490 : EhContextCreateDirect3Heap::HeapBase {
    std::uint8_t pad[0x140];
    Prod_1570490();
};

struct Prod_1570910 : EhContextCreateDirect3Heap::HeapBase {
    std::uint8_t pad[0x140];
    Prod_1570910();
};

struct EhContextCreateDirect3 {
    static void* Op10ae290();
    static void* Op10af300();
    static void* Op10af7d0();
    static void* Op10b0450();
    static void* Op10b1c80();
    static void* Op10b24a0();
    static void* Op10be870();
    static void* Op10bee10();
    static void* Op15187c0();
    static void* Op151d260();
    static void* Op151d6e0();
    static void* Op151dcd0();
    static void* Op1529900();
    static void* Op152a910();
    static void* Op152c480();
    static void* Op152d3c0();
    static void* Op1553260();
    static void* Op15537b0();
    static void* Op1570490();
    static void* Op1570910();
};
