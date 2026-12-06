// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

namespace EhCreateDirect1Heap {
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

struct Prod_29edd0 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x48];
    Prod_29edd0();
};

struct Prod_2a6840 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x2e0];
    Prod_2a6840();
};

struct Prod_2b7650 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x148];
    Prod_2b7650();
};

struct Prod_459580 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x20];
    Prod_459580();
};

struct Prod_4595e0 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x38];
    Prod_4595e0();
};

struct Prod_459640 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x20];
    Prod_459640();
};

struct Prod_4596a0 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x48];
    Prod_4596a0();
};

struct Prod_459700 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x38];
    Prod_459700();
};

struct Prod_459760 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x48];
    Prod_459760();
};

struct Prod_459920 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x40];
    Prod_459920();
};

struct Prod_4599f0 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x70];
    Prod_4599f0();
};

struct Prod_459a50 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x20];
    Prod_459a50();
};

struct Prod_459ab0 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x48];
    Prod_459ab0();
};

struct Prod_459be0 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x20];
    Prod_459be0();
};

struct Prod_459cb0 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x18];
    Prod_459cb0();
};

struct Prod_459d10 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x20];
    Prod_459d10();
};

struct Prod_459d70 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x58];
    Prod_459d70();
};

struct Prod_459dd0 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0xb8];
    Prod_459dd0();
};

struct Prod_459e90 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x48];
    Prod_459e90();
};

struct Prod_459ef0 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x28];
    Prod_459ef0();
};

struct Prod_459f50 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x28];
    Prod_459f50();
};

struct Prod_459fb0 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x18];
    Prod_459fb0();
};

struct Prod_45a470 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x30];
    Prod_45a470();
};

struct Prod_45a4d0 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x60];
    Prod_45a4d0();
};

struct Prod_45a530 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x40];
    Prod_45a530();
};

struct Prod_45a5f0 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x28];
    Prod_45a5f0();
};

struct Prod_496940 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0xe0];
    Prod_496940();
};

struct Prod_5e2e20 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0xa0];
    Prod_5e2e20();
};

struct Prod_7a8e80 : EhCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0xc0];
    Prod_7a8e80();
};

struct EhCreateDirect1 {
    void* Op29edd0();
    void* Op2a6840();
    void* Op2b7650();
    void* Op459580();
    void* Op4595e0();
    void* Op459640();
    void* Op4596a0();
    void* Op459700();
    void* Op459760();
    void* Op459920();
    void* Op4599f0();
    void* Op459a50();
    void* Op459ab0();
    void* Op459be0();
    void* Op459cb0();
    void* Op459d10();
    void* Op459d70();
    void* Op459dd0();
    void* Op459e90();
    void* Op459ef0();
    void* Op459f50();
    void* Op459fb0();
    void* Op45a470();
    void* Op45a4d0();
    void* Op45a530();
    void* Op45a5f0();
    void* Op496940();
    void* Op5e2e20();
    void* Op7a8e80();
};
