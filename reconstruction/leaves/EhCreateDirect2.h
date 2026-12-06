// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

namespace EhCreateDirect2Heap {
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

struct Prod_fce9b0 : EhCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x40];
    Prod_fce9b0();
};

struct Prod_fcf4c0 : EhCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x40];
    Prod_fcf4c0();
};

struct Prod_fe0d60 : EhCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x98];
    Prod_fe0d60();
};

struct Prod_fe1a70 : EhCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x98];
    Prod_fe1a70();
};

struct Prod_feba70 : EhCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x68];
    Prod_feba70();
};

struct Prod_fecc00 : EhCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x68];
    Prod_fecc00();
};

struct Prod_11cc460 : EhCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x168];
    Prod_11cc460();
};

struct Prod_122d200 : EhCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x318];
    Prod_122d200();
};

struct Prod_14e8880 : EhCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x170];
    Prod_14e8880();
};

struct Prod_14e8a90 : EhCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x170];
    Prod_14e8a90();
};

struct Prod_14e9090 : EhCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x1b8];
    Prod_14e9090();
};

struct Prod_1556200 : EhCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x88];
    Prod_1556200();
};

struct Prod_155adb0 : EhCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x180];
    Prod_155adb0();
};

struct EhCreateDirect2 {
    static void* Opfce9b0();
    static void* Opfcf4c0();
    static void* Opfe0d60();
    static void* Opfe1a70();
    static void* Opfeba70();
    static void* Opfecc00();
    void* Op11cc460();
    void* Op122d200();
    static void* Op14e8880();
    static void* Op14e8a90();
    static void* Op14e9090();
    void* Op1556200();
    void* Op155adb0();
};
