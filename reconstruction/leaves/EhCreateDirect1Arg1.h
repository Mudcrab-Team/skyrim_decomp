// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

namespace EhCreateDirect1Arg1Heap {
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

struct Prod_583c20 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x38];
    explicit Prod_583c20(void* arg1);
};

struct Prod_83c7a0 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_83c7a0(void* arg1);
};

struct Prod_83c9b0 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_83c9b0(void* arg1);
};

struct Prod_83ccc0 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_83ccc0(void* arg1);
};

struct Prod_83cfd0 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_83cfd0(void* arg1);
};

struct Prod_83d270 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_83d270(void* arg1);
};

struct Prod_83d580 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_83d580(void* arg1);
};

struct Prod_83d820 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_83d820(void* arg1);
};

struct Prod_83db00 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_83db00(void* arg1);
};

struct Prod_83dda0 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_83dda0(void* arg1);
};

struct Prod_83e120 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x30];
    explicit Prod_83e120(void* arg1);
};

struct Prod_83e4a0 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x30];
    explicit Prod_83e4a0(void* arg1);
};

struct Prod_83e7b0 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x30];
    explicit Prod_83e7b0(void* arg1);
};

struct Prod_83eaa0 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x30];
    explicit Prod_83eaa0(void* arg1);
};

struct Prod_83ed20 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x30];
    explicit Prod_83ed20(void* arg1);
};

struct Prod_83f070 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_83f070(void* arg1);
};

struct Prod_83f390 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_83f390(void* arg1);
};

struct Prod_83f720 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_83f720(void* arg1);
};

struct Prod_83fa10 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_83fa10(void* arg1);
};

struct Prod_83fda0 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_83fda0(void* arg1);
};

struct Prod_840160 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_840160(void* arg1);
};

struct Prod_840440 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_840440(void* arg1);
};

struct Prod_840750 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_840750(void* arg1);
};

struct Prod_8409f0 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_8409f0(void* arg1);
};

struct Prod_840d40 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_840d40(void* arg1);
};

struct Prod_841050 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_841050(void* arg1);
};

struct Prod_8412a0 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_8412a0(void* arg1);
};

struct Prod_841550 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_841550(void* arg1);
};

struct Prod_8417f0 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_8417f0(void* arg1);
};

struct Prod_841ad0 : EhCreateDirect1Arg1Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_841ad0(void* arg1);
};

struct EhCreateDirect1Arg1 {
    static void* Op583c20(void* arg1);
    static void* Op83c7a0(void* arg1);
    static void* Op83c9b0(void* arg1);
    static void* Op83ccc0(void* arg1);
    static void* Op83cfd0(void* arg1);
    static void* Op83d270(void* arg1);
    static void* Op83d580(void* arg1);
    static void* Op83d820(void* arg1);
    static void* Op83db00(void* arg1);
    static void* Op83dda0(void* arg1);
    static void* Op83e120(void* arg1);
    static void* Op83e4a0(void* arg1);
    static void* Op83e7b0(void* arg1);
    static void* Op83eaa0(void* arg1);
    static void* Op83ed20(void* arg1);
    static void* Op83f070(void* arg1);
    static void* Op83f390(void* arg1);
    static void* Op83f720(void* arg1);
    static void* Op83fa10(void* arg1);
    static void* Op83fda0(void* arg1);
    static void* Op840160(void* arg1);
    static void* Op840440(void* arg1);
    static void* Op840750(void* arg1);
    static void* Op8409f0(void* arg1);
    static void* Op840d40(void* arg1);
    static void* Op841050(void* arg1);
    static void* Op8412a0(void* arg1);
    static void* Op841550(void* arg1);
    static void* Op8417f0(void* arg1);
    static void* Op841ad0(void* arg1);
};
