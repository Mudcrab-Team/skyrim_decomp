// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

namespace EhCreateDirect1Arg3Heap {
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

struct Prod_847270 : EhCreateDirect1Arg3Heap::HeapBase {
    std::uint8_t pad[0x30];
    explicit Prod_847270(void* arg1);
};

struct Prod_847540 : EhCreateDirect1Arg3Heap::HeapBase {
    std::uint8_t pad[0x30];
    explicit Prod_847540(void* arg1);
};

struct Prod_8477c0 : EhCreateDirect1Arg3Heap::HeapBase {
    std::uint8_t pad[0x30];
    explicit Prod_8477c0(void* arg1);
};

struct Prod_847a00 : EhCreateDirect1Arg3Heap::HeapBase {
    std::uint8_t pad[0x30];
    explicit Prod_847a00(void* arg1);
};

struct Prod_847d40 : EhCreateDirect1Arg3Heap::HeapBase {
    std::uint8_t pad[0x28];
    explicit Prod_847d40(void* arg1);
};

struct Prod_848050 : EhCreateDirect1Arg3Heap::HeapBase {
    std::uint8_t pad[0x28];
    explicit Prod_848050(void* arg1);
};

struct Prod_8482f0 : EhCreateDirect1Arg3Heap::HeapBase {
    std::uint8_t pad[0x28];
    explicit Prod_8482f0(void* arg1);
};

struct Prod_848600 : EhCreateDirect1Arg3Heap::HeapBase {
    std::uint8_t pad[0x28];
    explicit Prod_848600(void* arg1);
};

struct Prod_848870 : EhCreateDirect1Arg3Heap::HeapBase {
    std::uint8_t pad[0x28];
    explicit Prod_848870(void* arg1);
};

struct Prod_848bb0 : EhCreateDirect1Arg3Heap::HeapBase {
    std::uint8_t pad[0x30];
    explicit Prod_848bb0(void* arg1);
};

struct Prod_848df0 : EhCreateDirect1Arg3Heap::HeapBase {
    std::uint8_t pad[0x30];
    explicit Prod_848df0(void* arg1);
};

struct Prod_8490d0 : EhCreateDirect1Arg3Heap::HeapBase {
    std::uint8_t pad[0x30];
    explicit Prod_8490d0(void* arg1);
};

struct Prod_8493b0 : EhCreateDirect1Arg3Heap::HeapBase {
    std::uint8_t pad[0x30];
    explicit Prod_8493b0(void* arg1);
};

struct Prod_849620 : EhCreateDirect1Arg3Heap::HeapBase {
    std::uint8_t pad[0x30];
    explicit Prod_849620(void* arg1);
};

struct EhCreateDirect1Arg3 {
    static void* Op847270(void* arg1);
    static void* Op847540(void* arg1);
    static void* Op8477c0(void* arg1);
    static void* Op847a00(void* arg1);
    static void* Op847d40(void* arg1);
    static void* Op848050(void* arg1);
    static void* Op8482f0(void* arg1);
    static void* Op848600(void* arg1);
    static void* Op848870(void* arg1);
    static void* Op848bb0(void* arg1);
    static void* Op848df0(void* arg1);
    static void* Op8490d0(void* arg1);
    static void* Op8493b0(void* arg1);
    static void* Op849620(void* arg1);
};
