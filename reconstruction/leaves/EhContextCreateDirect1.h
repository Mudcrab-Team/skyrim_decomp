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

namespace EhContextCreateDirect1Heap {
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

struct Prod_eed590 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x150];
    Prod_eed590();
};

struct Prod_eee1b0 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x150];
    Prod_eee1b0();
};

struct Prod_eef900 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x188];
    Prod_eef900();
};

struct Prod_ef1980 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x188];
    Prod_ef1980();
};

struct Prod_f09a10 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x88];
    Prod_f09a10();
};

struct Prod_f0a4a0 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x88];
    Prod_f0a4a0();
};

struct Prod_f103c0 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x148];
    Prod_f103c0();
};

struct Prod_f107a0 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x148];
    Prod_f107a0();
};

struct Prod_f11d10 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x50];
    Prod_f11d10();
};

struct Prod_f11e90 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x50];
    Prod_f11e90();
};

struct Prod_f14550 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x90];
    Prod_f14550();
};

struct Prod_f15010 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x90];
    Prod_f15010();
};

struct Prod_f236a0 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x78];
    Prod_f236a0();
};

struct Prod_f243c0 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x78];
    Prod_f243c0();
};

struct Prod_f4f9e0 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0xc8];
    Prod_f4f9e0();
};

struct Prod_f52d70 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0xc8];
    Prod_f52d70();
};

struct Prod_f55160 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0xb8];
    Prod_f55160();
};

struct Prod_f5add0 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0xb8];
    Prod_f5add0();
};

struct Prod_f6af70 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x78];
    Prod_f6af70();
};

struct Prod_f6caa0 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x78];
    Prod_f6caa0();
};

struct Prod_f99460 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x198];
    Prod_f99460();
};

struct Prod_f99ff0 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x198];
    Prod_f99ff0();
};

struct Prod_f9c680 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x60];
    Prod_f9c680();
};

struct Prod_f9d5c0 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x60];
    Prod_f9d5c0();
};

struct Prod_fa3370 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0xd0];
    Prod_fa3370();
};

struct Prod_fa3bc0 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0xd0];
    Prod_fa3bc0();
};

struct Prod_fa4e50 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x88];
    Prod_fa4e50();
};

struct Prod_fa5e40 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x88];
    Prod_fa5e40();
};

struct Prod_facaa0 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x50];
    Prod_facaa0();
};

struct Prod_fad250 : EhContextCreateDirect1Heap::HeapBase {
    std::uint8_t pad[0x50];
    Prod_fad250();
};

struct EhContextCreateDirect1 {
    static void* Opeed590();
    static void* Opeee1b0();
    static void* Opeef900();
    static void* Opef1980();
    static void* Opf09a10();
    static void* Opf0a4a0();
    static void* Opf103c0();
    static void* Opf107a0();
    static void* Opf11d10();
    static void* Opf11e90();
    static void* Opf14550();
    static void* Opf15010();
    static void* Opf236a0();
    static void* Opf243c0();
    static void* Opf4f9e0();
    static void* Opf52d70();
    static void* Opf55160();
    static void* Opf5add0();
    static void* Opf6af70();
    static void* Opf6caa0();
    static void* Opf99460();
    static void* Opf99ff0();
    static void* Opf9c680();
    static void* Opf9d5c0();
    static void* Opfa3370();
    static void* Opfa3bc0();
    static void* Opfa4e50();
    static void* Opfa5e40();
    static void* Opfacaa0();
    static void* Opfad250();
};
