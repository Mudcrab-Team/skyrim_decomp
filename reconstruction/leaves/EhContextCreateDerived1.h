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

namespace EhContextCreateDerived1Heap {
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

extern void* Data_1a483a0[];
extern void* Data_1a49908[];
extern void* Data_1a49cc8[];
extern void* Data_1a4bb08[];
extern void* Data_1a4bcb8[];
extern void* Data_1a4c690[];
extern void* Data_1a4ca30[];
extern void* Data_1a4cc80[];
extern void* Data_1a4ce38[];
extern void* Data_1a4d648[];
extern void* Data_1a4da08[];
extern void* Data_1a4dc10[];
extern void* Data_1a4e950[];
extern void* Data_1a4eb30[];
extern void* Data_1a4ee60[];

struct Base_eee9c0 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint32_t f_18;
    std::uint8_t pad_1c[0x4];
    std::uint64_t f_20;
    Base_eee9c0();
};
struct Prod_eee9c0 : Base_eee9c0 {
    Prod_eee9c0() : Base_eee9c0() {
        vftable = Data_1a483a0;
        f_20 = 0u;
        f_18 = 0u;
    }
};

struct Base_eeed70 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint32_t f_18;
    std::uint8_t pad_1c[0x4];
    std::uint64_t f_20;
    Base_eeed70();
};
struct Prod_eeed70 : Base_eeed70 {
    Prod_eeed70() : Base_eeed70() {
        vftable = Data_1a483a0;
        f_20 = 0u;
        f_18 = 0u;
    }
};

struct Base_ef71e0 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_ef71e0();
};
struct Prod_ef71e0 : Base_ef71e0 {
    Prod_ef71e0() : Base_ef71e0() {
        vftable = Data_1a49908;
        f_18 = 0u;
    }
};

struct Base_ef7310 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    Base_ef7310();
};
struct Prod_ef7310 : Base_ef7310 {
    Prod_ef7310() : Base_ef7310() {
        vftable = Data_1a49908;
        f_18 = 0u;
    }
};

struct Base_ef99b0 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x8];
    std::uint64_t f_10;
    Base_ef99b0();
};
struct Prod_ef99b0 : Base_ef99b0 {
    Prod_ef99b0() : Base_ef99b0() {
        vftable = Data_1a49cc8;
        f_10 = 0u;
    }
};

struct Base_ef9b90 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x8];
    std::uint64_t f_10;
    Base_ef9b90();
};
struct Prod_ef9b90 : Base_ef9b90 {
    Prod_ef9b90() : Base_ef9b90() {
        vftable = Data_1a49cc8;
        f_10 = 0u;
    }
};

struct Base_f073d0 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x8];
    std::uint32_t f_10;
    std::uint8_t pad_14[0x4];
    std::uint64_t f_18;
    std::uint8_t pad_end[0x8];
    Base_f073d0();
};
struct Prod_f073d0 : Base_f073d0 {
    Prod_f073d0() : Base_f073d0() {
        vftable = Data_1a4bb08;
        f_18 = 0u;
        f_10 = 0u;
    }
};

struct Base_f08f10 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x8];
    std::uint32_t f_10;
    std::uint8_t pad_14[0x4];
    std::uint64_t f_18;
    std::uint8_t pad_end[0x8];
    Base_f08f10();
};
struct Prod_f08f10 : Base_f08f10 {
    Prod_f08f10() : Base_f08f10() {
        vftable = Data_1a4bb08;
        f_18 = 0u;
        f_10 = 0u;
    }
};

struct Base_f092e0 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x10];
    Base_f092e0();
};
struct Prod_f092e0 : Base_f092e0 {
    Prod_f092e0() : Base_f092e0() {
        vftable = Data_1a4bcb8;
    }
};

struct Base_f09390 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x10];
    Base_f09390();
};
struct Prod_f09390 : Base_f09390 {
    Prod_f09390() : Base_f09390() {
        vftable = Data_1a4bcb8;
    }
};

struct Base_f0ee40 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x28];
    Base_f0ee40();
};
struct Prod_f0ee40 : Base_f0ee40 {
    Prod_f0ee40() : Base_f0ee40() {
        vftable = Data_1a4c690;
    }
};

struct Base_f0f000 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x28];
    Base_f0f000();
};
struct Prod_f0f000 : Base_f0f000 {
    Prod_f0f000() : Base_f0f000() {
        vftable = Data_1a4c690;
    }
};

struct Base_f0f640 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x138];
    Base_f0f640();
};
struct Prod_f0f640 : Base_f0f640 {
    Prod_f0f640() : Base_f0f640() {
        vftable = Data_1a4ca30;
    }
};

struct Base_f0f730 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x138];
    Base_f0f730();
};
struct Prod_f0f730 : Base_f0f730 {
    Prod_f0f730() : Base_f0f730() {
        vftable = Data_1a4ca30;
    }
};

struct Base_f0fb70 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t pad_end[0x4];
    Base_f0fb70();
};
struct Prod_f0fb70 : Base_f0fb70 {
    Prod_f0fb70() : Base_f0fb70() {
        vftable = Data_1a4cc80;
        f_20 = 0u;
        f_18 = 0u;
    }
};

struct Base_f0fc30 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint64_t f_18;
    std::uint32_t f_20;
    std::uint8_t pad_end[0x4];
    Base_f0fc30();
};
struct Prod_f0fc30 : Base_f0fc30 {
    Prod_f0fc30() : Base_f0fc30() {
        vftable = Data_1a4cc80;
        f_20 = 0u;
        f_18 = 0u;
    }
};

struct Base_f0ff80 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint8_t f_18;
    std::uint8_t pad_end[0x7];
    Base_f0ff80();
};
struct Prod_f0ff80 : Base_f0ff80 {
    Prod_f0ff80() : Base_f0ff80() {
        vftable = Data_1a4ce38;
        f_18 = 0u;
    }
};

struct Base_f10040 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint8_t f_18;
    std::uint8_t pad_end[0x7];
    Base_f10040();
};
struct Prod_f10040 : Base_f10040 {
    Prod_f10040() : Base_f10040() {
        vftable = Data_1a4ce38;
        f_18 = 0u;
    }
};

struct Base_f11520 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint32_t f_18;
    std::uint8_t pad_1c[0x4];
    std::uint64_t f_20;
    Base_f11520();
};
struct Prod_f11520 : Base_f11520 {
    Prod_f11520() : Base_f11520() {
        vftable = Data_1a4d648;
        f_20 = 0u;
        f_18 = 0u;
    }
};

struct Base_f11890 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint32_t f_18;
    std::uint8_t pad_1c[0x4];
    std::uint64_t f_20;
    Base_f11890();
};
struct Prod_f11890 : Base_f11890 {
    Prod_f11890() : Base_f11890() {
        vftable = Data_1a4d648;
        f_20 = 0u;
        f_18 = 0u;
    }
};

struct Base_f12200 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint32_t f_18;
    std::uint8_t pad_end[0x4];
    Base_f12200();
};
struct Prod_f12200 : Base_f12200 {
    Prod_f12200() : Base_f12200() {
        vftable = Data_1a4da08;
        f_18 = 0u;
    }
};

struct Base_f122c0 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint32_t f_18;
    std::uint8_t pad_end[0x4];
    Base_f122c0();
};
struct Prod_f122c0 : Base_f122c0 {
    Prod_f122c0() : Base_f122c0() {
        vftable = Data_1a4da08;
        f_18 = 0u;
    }
};

struct Base_f12770 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint32_t f_18;
    std::uint8_t pad_1c[0x4];
    std::uint64_t f_20;
    Base_f12770();
};
struct Prod_f12770 : Base_f12770 {
    Prod_f12770() : Base_f12770() {
        vftable = Data_1a4dc10;
        f_20 = 0u;
        f_18 = 0u;
    }
};

struct Base_f129b0 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint32_t f_18;
    std::uint8_t pad_1c[0x4];
    std::uint64_t f_20;
    Base_f129b0();
};
struct Prod_f129b0 : Base_f129b0 {
    Prod_f129b0() : Base_f129b0() {
        vftable = Data_1a4dc10;
        f_20 = 0u;
        f_18 = 0u;
    }
};

struct Base_f16bb0 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint32_t f_18;
    std::uint8_t pad_1c[0x4];
    std::uint64_t f_20;
    std::uint32_t f_28;
    std::uint8_t pad_end[0x4];
    Base_f16bb0();
};
struct Prod_f16bb0 : Base_f16bb0 {
    Prod_f16bb0() : Base_f16bb0() {
        vftable = Data_1a4e950;
        f_20 = 0u;
        f_18 = 0u;
        f_28 = 0xffffffffu;
    }
};

struct Base_f16ef0 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x10];
    std::uint32_t f_18;
    std::uint8_t pad_1c[0x4];
    std::uint64_t f_20;
    std::uint32_t f_28;
    std::uint8_t pad_end[0x4];
    Base_f16ef0();
};
struct Prod_f16ef0 : Base_f16ef0 {
    Prod_f16ef0() : Base_f16ef0() {
        vftable = Data_1a4e950;
        f_20 = 0u;
        f_18 = 0u;
        f_28 = 0xffffffffu;
    }
};

struct Base_f17350 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x68];
    std::uint32_t f_70;
    std::uint8_t pad_74[0x4];
    std::uint64_t f_78;
    Base_f17350();
};
struct Prod_f17350 : Base_f17350 {
    Prod_f17350() : Base_f17350() {
        vftable = Data_1a4eb30;
        f_70 = 0u;
        f_78 = 0u;
    }
};

struct Base_f17950 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x68];
    std::uint32_t f_70;
    std::uint8_t pad_74[0x4];
    std::uint64_t f_78;
    Base_f17950();
};
struct Prod_f17950 : Base_f17950 {
    Prod_f17950() : Base_f17950() {
        vftable = Data_1a4eb30;
        f_70 = 0u;
        f_78 = 0u;
    }
};

struct Base_f17be0 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x130];
    Base_f17be0();
};
struct Prod_f17be0 : Base_f17be0 {
    Prod_f17be0() : Base_f17be0() {
        vftable = Data_1a4ee60;
    }
};

struct Base_f18420 : EhContextCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x130];
    Base_f18420();
};
struct Prod_f18420 : Base_f18420 {
    Prod_f18420() : Base_f18420() {
        vftable = Data_1a4ee60;
    }
};

struct EhContextCreateDerived1 {
    static void* Opeee9c0();
    static void* Opeeed70();
    static void* Opef71e0();
    static void* Opef7310();
    static void* Opef99b0();
    static void* Opef9b90();
    static void* Opf073d0();
    static void* Opf08f10();
    static void* Opf092e0();
    static void* Opf09390();
    static void* Opf0ee40();
    static void* Opf0f000();
    static void* Opf0f640();
    static void* Opf0f730();
    static void* Opf0fb70();
    static void* Opf0fc30();
    static void* Opf0ff80();
    static void* Opf10040();
    static void* Opf11520();
    static void* Opf11890();
    static void* Opf12200();
    static void* Opf122c0();
    static void* Opf12770();
    static void* Opf129b0();
    static void* Opf16bb0();
    static void* Opf16ef0();
    static void* Opf17350();
    static void* Opf17950();
    static void* Opf17be0();
    static void* Opf18420();
};
