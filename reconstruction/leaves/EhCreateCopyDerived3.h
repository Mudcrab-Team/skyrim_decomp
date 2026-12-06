// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

namespace EhCreateCopyDerived3Heap {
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

extern void* Data_1948200[];
extern void* Data_194e558[];
extern void* Data_194e658[];
extern void* Data_194e778[];
extern void* Data_194e858[];
extern void* Data_194e978[];
extern void* Data_194ea98[];
extern void* Data_194ec38[];
extern void* Data_194ecf8[];
extern void* Data_194edb8[];
extern void* Data_194eef8[];
extern void* Data_194efd8[];
extern void* Data_194f0f8[];
extern void* Data_194f1f8[];
extern void* Data_194f2f8[];
extern void* Data_194f418[];
extern void* Data_194f518[];
extern void* Data_194f638[];
extern void* Data_194f718[];
extern void* Data_194f838[];

struct Base_846490 : EhCreateCopyDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_846490(const Base_846490* src);
};
struct Prod_846490 : Base_846490 {
    explicit Prod_846490(const Prod_846490* src) : Base_846490(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194e558;
    }
};

struct Base_8467a0 : EhCreateCopyDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_8467a0(const Base_8467a0* src);
};
struct Prod_8467a0 : Base_8467a0 {
    explicit Prod_8467a0(const Prod_8467a0* src) : Base_8467a0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194e658;
    }
};

struct Base_846a40 : EhCreateCopyDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_846a40(const Base_846a40* src);
};
struct Prod_846a40 : Base_846a40 {
    explicit Prod_846a40(const Prod_846a40* src) : Base_846a40(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194e778;
    }
};

struct Base_846d20 : EhCreateCopyDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_846d20(const Base_846d20* src);
};
struct Prod_846d20 : Base_846d20 {
    explicit Prod_846d20(const Prod_846d20* src) : Base_846d20(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194e858;
    }
};

struct Base_846fe0 : EhCreateCopyDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_846fe0(const Base_846fe0* src);
};
struct Prod_846fe0 : Base_846fe0 {
    explicit Prod_846fe0(const Prod_846fe0* src) : Base_846fe0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194e978;
    }
};

struct Base_8472f0 : EhCreateCopyDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_8472f0(const Base_8472f0* src);
};
struct Prod_8472f0 : Base_8472f0 {
    explicit Prod_8472f0(const Prod_8472f0* src) : Base_8472f0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194ea98;
    }
};

struct Base_8475c0 : EhCreateCopyDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_8475c0(const Base_8475c0* src);
};
struct Prod_8475c0 : Base_8475c0 {
    explicit Prod_8475c0(const Prod_8475c0* src) : Base_8475c0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194ec38;
    }
};

struct Base_847840 : EhCreateCopyDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_847840(const Base_847840* src);
};
struct Prod_847840 : Base_847840 {
    explicit Prod_847840(const Prod_847840* src) : Base_847840(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194ecf8;
    }
};

struct Base_847a80 : EhCreateCopyDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_847a80(const Base_847a80* src);
};
struct Prod_847a80 : Base_847a80 {
    explicit Prod_847a80(const Prod_847a80* src) : Base_847a80(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194edb8;
    }
};

struct Base_847e00 : EhCreateCopyDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_847e00(const Base_847e00* src);
};
struct Prod_847e00 : Base_847e00 {
    explicit Prod_847e00(const Prod_847e00* src) : Base_847e00(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194eef8;
    }
};

struct Base_8480e0 : EhCreateCopyDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_8480e0(const Base_8480e0* src);
};
struct Prod_8480e0 : Base_8480e0 {
    explicit Prod_8480e0(const Prod_8480e0* src) : Base_8480e0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194efd8;
    }
};

struct Base_848380 : EhCreateCopyDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_848380(const Base_848380* src);
};
struct Prod_848380 : Base_848380 {
    explicit Prod_848380(const Prod_848380* src) : Base_848380(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194f0f8;
    }
};

struct Base_848690 : EhCreateCopyDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_848690(const Base_848690* src);
};
struct Prod_848690 : Base_848690 {
    explicit Prod_848690(const Prod_848690* src) : Base_848690(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194f1f8;
    }
};

struct Base_848900 : EhCreateCopyDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_848900(const Base_848900* src);
};
struct Prod_848900 : Base_848900 {
    explicit Prod_848900(const Prod_848900* src) : Base_848900(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194f2f8;
    }
};

struct Base_848c30 : EhCreateCopyDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_848c30(const Base_848c30* src);
};
struct Prod_848c30 : Base_848c30 {
    explicit Prod_848c30(const Prod_848c30* src) : Base_848c30(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194f418;
    }
};

struct Base_848ef0 : EhCreateCopyDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_848ef0(const Base_848ef0* src);
};
struct Prod_848ef0 : Base_848ef0 {
    explicit Prod_848ef0(const Prod_848ef0* src) : Base_848ef0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194f518;
    }
};

struct Base_849150 : EhCreateCopyDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_849150(const Base_849150* src);
};
struct Prod_849150 : Base_849150 {
    explicit Prod_849150(const Prod_849150* src) : Base_849150(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194f638;
    }
};

struct Base_849430 : EhCreateCopyDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_849430(const Base_849430* src);
};
struct Prod_849430 : Base_849430 {
    explicit Prod_849430(const Prod_849430* src) : Base_849430(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194f718;
    }
};

struct Base_8496a0 : EhCreateCopyDerived3Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_8496a0(const Base_8496a0* src);
};
struct Prod_8496a0 : Base_8496a0 {
    explicit Prod_8496a0(const Prod_8496a0* src) : Base_8496a0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194f838;
    }
};

struct EhCreateCopyDerived3 {
    static void* Op846490(const Prod_846490* src);
    static void* Op8467a0(const Prod_8467a0* src);
    static void* Op846a40(const Prod_846a40* src);
    static void* Op846d20(const Prod_846d20* src);
    static void* Op846fe0(const Prod_846fe0* src);
    static void* Op8472f0(const Prod_8472f0* src);
    static void* Op8475c0(const Prod_8475c0* src);
    static void* Op847840(const Prod_847840* src);
    static void* Op847a80(const Prod_847a80* src);
    static void* Op847e00(const Prod_847e00* src);
    static void* Op8480e0(const Prod_8480e0* src);
    static void* Op848380(const Prod_848380* src);
    static void* Op848690(const Prod_848690* src);
    static void* Op848900(const Prod_848900* src);
    static void* Op848c30(const Prod_848c30* src);
    static void* Op848ef0(const Prod_848ef0* src);
    static void* Op849150(const Prod_849150* src);
    static void* Op849430(const Prod_849430* src);
    static void* Op8496a0(const Prod_8496a0* src);
};
