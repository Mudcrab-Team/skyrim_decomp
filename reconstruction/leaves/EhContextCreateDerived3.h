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

namespace EhContextCreateDerived3Heap {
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

extern void* Data_1a614a8[];
extern void* Data_1a618f8[];
extern void* Data_1a61ba0[];
extern void* Data_1a62418[];
extern void* Data_1a63050[];
extern void* Data_1a632d0[];
extern void* Data_1a63550[];
extern void* Data_1a637d0[];
extern void* Data_1a63a50[];
extern void* Data_1a63cd0[];
extern void* Data_1a63f50[];
extern void* Data_1a641d0[];
extern void* Data_1a64450[];
extern void* Data_1a646d0[];
extern void* Data_1a64b20[];

struct Base_fa46c0 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fa46c0();
};
struct Prod_fa46c0 : Base_fa46c0 {
    Prod_fa46c0() : Base_fa46c0() {
        vftable = Data_1a614a8;
    }
};

struct Base_fa48a0 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fa48a0();
};
struct Prod_fa48a0 : Base_fa48a0 {
    Prod_fa48a0() : Base_fa48a0() {
        vftable = Data_1a614a8;
    }
};

struct Base_fa60e0 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fa60e0();
};
struct Prod_fa60e0 : Base_fa60e0 {
    Prod_fa60e0() : Base_fa60e0() {
        vftable = Data_1a618f8;
    }
};

struct Base_fa62e0 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fa62e0();
};
struct Prod_fa62e0 : Base_fa62e0 {
    Prod_fa62e0() : Base_fa62e0() {
        vftable = Data_1a618f8;
    }
};

struct Base_fa66b0 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint8_t f_30;
    std::uint8_t pad_31[0x7];
    std::uint64_t f_38;
    Base_fa66b0();
};
struct Prod_fa66b0 : Base_fa66b0 {
    Prod_fa66b0() : Base_fa66b0() {
        vftable = Data_1a61ba0;
        f_30 = 0u;
        f_38 = 0u;
    }
};

struct Base_fa6a70 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint8_t f_30;
    std::uint8_t pad_31[0x7];
    std::uint64_t f_38;
    Base_fa6a70();
};
struct Prod_fa6a70 : Base_fa6a70 {
    Prod_fa6a70() : Base_fa6a70() {
        vftable = Data_1a61ba0;
        f_30 = 0u;
        f_38 = 0u;
    }
};

struct Base_fa9ce0 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint64_t f_30;
    Base_fa9ce0();
};
struct Prod_fa9ce0 : Base_fa9ce0 {
    Prod_fa9ce0() : Base_fa9ce0() {
        vftable = Data_1a62418;
        f_30 = 0u;
    }
};

struct Base_faa060 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint64_t f_30;
    Base_faa060();
};
struct Prod_faa060 : Base_faa060 {
    Prod_faa060() : Base_faa060() {
        vftable = Data_1a62418;
        f_30 = 0u;
    }
};

struct Base_fadd10 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fadd10();
};
struct Prod_fadd10 : Base_fadd10 {
    Prod_fadd10() : Base_fadd10() {
        vftable = Data_1a63050;
    }
};

struct Base_fadee0 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fadee0();
};
struct Prod_fadee0 : Base_fadee0 {
    Prod_fadee0() : Base_fadee0() {
        vftable = Data_1a63050;
    }
};

struct Base_fae110 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fae110();
};
struct Prod_fae110 : Base_fae110 {
    Prod_fae110() : Base_fae110() {
        vftable = Data_1a632d0;
    }
};

struct Base_fae2e0 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fae2e0();
};
struct Prod_fae2e0 : Base_fae2e0 {
    Prod_fae2e0() : Base_fae2e0() {
        vftable = Data_1a632d0;
    }
};

struct Base_fae510 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fae510();
};
struct Prod_fae510 : Base_fae510 {
    Prod_fae510() : Base_fae510() {
        vftable = Data_1a63550;
    }
};

struct Base_fae6e0 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fae6e0();
};
struct Prod_fae6e0 : Base_fae6e0 {
    Prod_fae6e0() : Base_fae6e0() {
        vftable = Data_1a63550;
    }
};

struct Base_fae910 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fae910();
};
struct Prod_fae910 : Base_fae910 {
    Prod_fae910() : Base_fae910() {
        vftable = Data_1a637d0;
    }
};

struct Base_faeae0 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_faeae0();
};
struct Prod_faeae0 : Base_faeae0 {
    Prod_faeae0() : Base_faeae0() {
        vftable = Data_1a637d0;
    }
};

struct Base_faed10 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_faed10();
};
struct Prod_faed10 : Base_faed10 {
    Prod_faed10() : Base_faed10() {
        vftable = Data_1a63a50;
    }
};

struct Base_faeee0 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_faeee0();
};
struct Prod_faeee0 : Base_faeee0 {
    Prod_faeee0() : Base_faeee0() {
        vftable = Data_1a63a50;
    }
};

struct Base_faf110 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_faf110();
};
struct Prod_faf110 : Base_faf110 {
    Prod_faf110() : Base_faf110() {
        vftable = Data_1a63cd0;
    }
};

struct Base_faf2e0 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_faf2e0();
};
struct Prod_faf2e0 : Base_faf2e0 {
    Prod_faf2e0() : Base_faf2e0() {
        vftable = Data_1a63cd0;
    }
};

struct Base_faf510 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_faf510();
};
struct Prod_faf510 : Base_faf510 {
    Prod_faf510() : Base_faf510() {
        vftable = Data_1a63f50;
    }
};

struct Base_faf6e0 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_faf6e0();
};
struct Prod_faf6e0 : Base_faf6e0 {
    Prod_faf6e0() : Base_faf6e0() {
        vftable = Data_1a63f50;
    }
};

struct Base_faf910 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_faf910();
};
struct Prod_faf910 : Base_faf910 {
    Prod_faf910() : Base_faf910() {
        vftable = Data_1a641d0;
    }
};

struct Base_fafae0 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fafae0();
};
struct Prod_fafae0 : Base_fafae0 {
    Prod_fafae0() : Base_fafae0() {
        vftable = Data_1a641d0;
    }
};

struct Base_fafd10 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fafd10();
};
struct Prod_fafd10 : Base_fafd10 {
    Prod_fafd10() : Base_fafd10() {
        vftable = Data_1a64450;
    }
};

struct Base_fafee0 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fafee0();
};
struct Prod_fafee0 : Base_fafee0 {
    Prod_fafee0() : Base_fafee0() {
        vftable = Data_1a64450;
    }
};

struct Base_fb0110 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fb0110();
};
struct Prod_fb0110 : Base_fb0110 {
    Prod_fb0110() : Base_fb0110() {
        vftable = Data_1a646d0;
    }
};

struct Base_fb02f0 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fb02f0();
};
struct Prod_fb02f0 : Base_fb02f0 {
    Prod_fb02f0() : Base_fb02f0() {
        vftable = Data_1a646d0;
    }
};

struct Base_fb1150 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fb1150();
};
struct Prod_fb1150 : Base_fb1150 {
    Prod_fb1150() : Base_fb1150() {
        vftable = Data_1a64b20;
    }
};

struct Base_fb1320 : EhContextCreateDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fb1320();
};
struct Prod_fb1320 : Base_fb1320 {
    Prod_fb1320() : Base_fb1320() {
        vftable = Data_1a64b20;
    }
};

struct EhContextCreateDerived3 {
    static void* Opfa46c0();
    static void* Opfa48a0();
    static void* Opfa60e0();
    static void* Opfa62e0();
    static void* Opfa66b0();
    static void* Opfa6a70();
    static void* Opfa9ce0();
    static void* Opfaa060();
    static void* Opfadd10();
    static void* Opfadee0();
    static void* Opfae110();
    static void* Opfae2e0();
    static void* Opfae510();
    static void* Opfae6e0();
    static void* Opfae910();
    static void* Opfaeae0();
    static void* Opfaed10();
    static void* Opfaeee0();
    static void* Opfaf110();
    static void* Opfaf2e0();
    static void* Opfaf510();
    static void* Opfaf6e0();
    static void* Opfaf910();
    static void* Opfafae0();
    static void* Opfafd10();
    static void* Opfafee0();
    static void* Opfb0110();
    static void* Opfb02f0();
    static void* Opfb1150();
    static void* Opfb1320();
};
