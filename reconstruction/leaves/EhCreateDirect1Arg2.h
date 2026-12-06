// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

namespace EhCreateDirect1Arg2Heap {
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

struct Prod_841da0 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_841da0(void* arg1);
};

struct Prod_842080 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_842080(void* arg1);
};

struct Prod_842320 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_842320(void* arg1);
};

struct Prod_842630 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_842630(void* arg1);
};

struct Prod_842920 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_842920(void* arg1);
};

struct Prod_842be0 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_842be0(void* arg1);
};

struct Prod_842ee0 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_842ee0(void* arg1);
};

struct Prod_843140 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_843140(void* arg1);
};

struct Prod_8433b0 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_8433b0(void* arg1);
};

struct Prod_8435b0 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_8435b0(void* arg1);
};

struct Prod_8438b0 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_8438b0(void* arg1);
};

struct Prod_843ba0 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_843ba0(void* arg1);
};

struct Prod_844140 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_844140(void* arg1);
};

struct Prod_8443e0 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_8443e0(void* arg1);
};

struct Prod_8446f0 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_8446f0(void* arg1);
};

struct Prod_844980 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_844980(void* arg1);
};

struct Prod_844c80 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_844c80(void* arg1);
};

struct Prod_844ee0 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_844ee0(void* arg1);
};

struct Prod_8451e0 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_8451e0(void* arg1);
};

struct Prod_845480 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_845480(void* arg1);
};

struct Prod_845670 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_845670(void* arg1);
};

struct Prod_845900 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_845900(void* arg1);
};

struct Prod_845b80 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_845b80(void* arg1);
};

struct Prod_845e70 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_845e70(void* arg1);
};

struct Prod_8460f0 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_8460f0(void* arg1);
};

struct Prod_846400 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_846400(void* arg1);
};

struct Prod_846710 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_846710(void* arg1);
};

struct Prod_846980 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_846980(void* arg1);
};

struct Prod_846c90 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x20];
    explicit Prod_846c90(void* arg1);
};

struct Prod_846f30 : EhCreateDirect1Arg2Heap::HeapBase {
    std::uint8_t pad[0x30];
    explicit Prod_846f30(void* arg1);
};

struct EhCreateDirect1Arg2 {
    static void* Op841da0(void* arg1);
    static void* Op842080(void* arg1);
    static void* Op842320(void* arg1);
    static void* Op842630(void* arg1);
    static void* Op842920(void* arg1);
    static void* Op842be0(void* arg1);
    static void* Op842ee0(void* arg1);
    static void* Op843140(void* arg1);
    static void* Op8433b0(void* arg1);
    static void* Op8435b0(void* arg1);
    static void* Op8438b0(void* arg1);
    static void* Op843ba0(void* arg1);
    static void* Op844140(void* arg1);
    static void* Op8443e0(void* arg1);
    static void* Op8446f0(void* arg1);
    static void* Op844980(void* arg1);
    static void* Op844c80(void* arg1);
    static void* Op844ee0(void* arg1);
    static void* Op8451e0(void* arg1);
    static void* Op845480(void* arg1);
    static void* Op845670(void* arg1);
    static void* Op845900(void* arg1);
    static void* Op845b80(void* arg1);
    static void* Op845e70(void* arg1);
    static void* Op8460f0(void* arg1);
    static void* Op846400(void* arg1);
    static void* Op846710(void* arg1);
    static void* Op846980(void* arg1);
    static void* Op846c90(void* arg1);
    static void* Op846f30(void* arg1);
};
