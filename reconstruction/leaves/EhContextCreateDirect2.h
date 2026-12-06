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

namespace EhContextCreateDirect2Heap {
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

struct Prod_fb0610 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x68];
    Prod_fb0610();
};

struct Prod_fb0ea0 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x68];
    Prod_fb0ea0();
};

struct Prod_fb32b0 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0xb8];
    Prod_fb32b0();
};

struct Prod_fb4430 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0xb8];
    Prod_fb4430();
};

struct Prod_fb8b10 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x50];
    Prod_fb8b10();
};

struct Prod_fb8ff0 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x50];
    Prod_fb8ff0();
};

struct Prod_fbf1d0 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x50];
    Prod_fbf1d0();
};

struct Prod_fbf930 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x50];
    Prod_fbf930();
};

struct Prod_fbfe20 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x60];
    Prod_fbfe20();
};

struct Prod_fc0220 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x60];
    Prod_fc0220();
};

struct Prod_ffb480 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x168];
    Prod_ffb480();
};

struct Prod_ffbf00 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x168];
    Prod_ffbf00();
};

struct Prod_ffcbb0 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x190];
    Prod_ffcbb0();
};

struct Prod_ffdf50 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x190];
    Prod_ffdf50();
};

struct Prod_1004240 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x70];
    Prod_1004240();
};

struct Prod_1004b20 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x70];
    Prod_1004b20();
};

struct Prod_1056de0 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x40];
    Prod_1056de0();
};

struct Prod_105b9a0 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x40];
    Prod_105b9a0();
};

struct Prod_10883f0 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x28];
    Prod_10883f0();
};

struct Prod_1088ff0 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x28];
    Prod_1088ff0();
};

struct Prod_1089220 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x28];
    Prod_1089220();
};

struct Prod_1089880 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x28];
    Prod_1089880();
};

struct Prod_10899b0 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x28];
    Prod_10899b0();
};

struct Prod_1089de0 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x28];
    Prod_1089de0();
};

struct Prod_109cc30 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x60];
    Prod_109cc30();
};

struct Prod_109de30 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x60];
    Prod_109de30();
};

struct Prod_10accb0 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x28];
    Prod_10accb0();
};

struct Prod_10ad470 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x28];
    Prod_10ad470();
};

struct Prod_10ad850 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x28];
    Prod_10ad850();
};

struct Prod_10ae000 : EhContextCreateDirect2Heap::HeapBase {
    std::uint8_t pad[0x28];
    Prod_10ae000();
};

struct EhContextCreateDirect2 {
    static void* Opfb0610();
    static void* Opfb0ea0();
    static void* Opfb32b0();
    static void* Opfb4430();
    static void* Opfb8b10();
    static void* Opfb8ff0();
    static void* Opfbf1d0();
    static void* Opfbf930();
    static void* Opfbfe20();
    static void* Opfc0220();
    static void* Opffb480();
    static void* Opffbf00();
    static void* Opffcbb0();
    static void* Opffdf50();
    static void* Op1004240();
    static void* Op1004b20();
    static void* Op1056de0();
    static void* Op105b9a0();
    static void* Op10883f0();
    static void* Op1088ff0();
    static void* Op1089220();
    static void* Op1089880();
    static void* Op10899b0();
    static void* Op1089de0();
    static void* Op109cc30();
    static void* Op109de30();
    static void* Op10accb0();
    static void* Op10ad470();
    static void* Op10ad850();
    static void* Op10ae000();
};
