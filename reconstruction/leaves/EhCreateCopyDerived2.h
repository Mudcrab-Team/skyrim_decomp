// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

namespace EhCreateCopyDerived2Heap {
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
extern void* Data_194c590[];
extern void* Data_194c670[];
extern void* Data_194c790[];
extern void* Data_194c890[];
extern void* Data_194c990[];
extern void* Data_194cab0[];
extern void* Data_194cbb0[];
extern void* Data_194cd18[];
extern void* Data_194ce18[];
extern void* Data_194cf38[];
extern void* Data_194d038[];
extern void* Data_194d198[];
extern void* Data_194d2b8[];
extern void* Data_194d378[];
extern void* Data_194d498[];
extern void* Data_194d598[];
extern void* Data_194d6b8[];
extern void* Data_194d798[];
extern void* Data_194d8b8[];
extern void* Data_194d9d8[];
extern void* Data_194dab8[];
extern void* Data_194dbd8[];
extern void* Data_194dcd8[];
extern void* Data_194ddd8[];
extern void* Data_194df78[];
extern void* Data_194e038[];
extern void* Data_194e138[];
extern void* Data_194e238[];
extern void* Data_194e338[];
extern void* Data_194e458[];

struct Base_841330 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_841330(const Base_841330* src);
};
struct Prod_841330 : Base_841330 {
    explicit Prod_841330(const Prod_841330* src) : Base_841330(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194c590;
    }
};

struct Base_8415e0 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_8415e0(const Base_8415e0* src);
};
struct Prod_8415e0 : Base_8415e0 {
    explicit Prod_8415e0(const Prod_8415e0* src) : Base_8415e0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194c670;
    }
};

struct Base_841880 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_841880(const Base_841880* src);
};
struct Prod_841880 : Base_841880 {
    explicit Prod_841880(const Prod_841880* src) : Base_841880(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194c790;
    }
};

struct Base_841b60 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_841b60(const Base_841b60* src);
};
struct Prod_841b60 : Base_841b60 {
    explicit Prod_841b60(const Prod_841b60* src) : Base_841b60(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194c890;
    }
};

struct Base_841e30 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_841e30(const Base_841e30* src);
};
struct Prod_841e30 : Base_841e30 {
    explicit Prod_841e30(const Prod_841e30* src) : Base_841e30(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194c990;
    }
};

struct Base_842140 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_842140(const Base_842140* src);
};
struct Prod_842140 : Base_842140 {
    explicit Prod_842140(const Prod_842140* src) : Base_842140(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194cab0;
    }
};

struct Base_8423b0 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_8423b0(const Base_8423b0* src);
};
struct Prod_8423b0 : Base_8423b0 {
    explicit Prod_8423b0(const Prod_8423b0* src) : Base_8423b0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194cbb0;
    }
};

struct Base_8426c0 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_8426c0(const Base_8426c0* src);
};
struct Prod_8426c0 : Base_8426c0 {
    explicit Prod_8426c0(const Prod_8426c0* src) : Base_8426c0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194cd18;
    }
};

struct Base_8429d0 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_8429d0(const Base_8429d0* src);
};
struct Prod_8429d0 : Base_8429d0 {
    explicit Prod_8429d0(const Prod_8429d0* src) : Base_8429d0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194ce18;
    }
};

struct Base_842c60 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_842c60(const Base_842c60* src);
};
struct Prod_842c60 : Base_842c60 {
    explicit Prod_842c60(const Prod_842c60* src) : Base_842c60(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194cf38;
    }
};

struct Base_842f60 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_842f60(const Base_842f60* src);
};
struct Prod_842f60 : Base_842f60 {
    explicit Prod_842f60(const Prod_842f60* src) : Base_842f60(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194d038;
    }
};

struct Base_8431c0 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_8431c0(const Base_8431c0* src);
};
struct Prod_8431c0 : Base_8431c0 {
    explicit Prod_8431c0(const Prod_8431c0* src) : Base_8431c0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194d198;
    }
};

struct Base_843430 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_843430(const Base_843430* src);
};
struct Prod_843430 : Base_843430 {
    explicit Prod_843430(const Prod_843430* src) : Base_843430(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194d2b8;
    }
};

struct Base_843630 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_843630(const Base_843630* src);
};
struct Prod_843630 : Base_843630 {
    explicit Prod_843630(const Prod_843630* src) : Base_843630(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194d378;
    }
};

struct Base_843940 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_843940(const Base_843940* src);
};
struct Prod_843940 : Base_843940 {
    explicit Prod_843940(const Prod_843940* src) : Base_843940(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194d498;
    }
};

struct Base_843c50 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_843c50(const Base_843c50* src);
};
struct Prod_843c50 : Base_843c50 {
    explicit Prod_843c50(const Prod_843c50* src) : Base_843c50(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194d598;
    }
};

struct Base_843ec0 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_843ec0(const Base_843ec0* src);
};
struct Prod_843ec0 : Base_843ec0 {
    explicit Prod_843ec0(const Prod_843ec0* src) : Base_843ec0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194d6b8;
    }
};

struct Base_8441d0 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_8441d0(const Base_8441d0* src);
};
struct Prod_8441d0 : Base_8441d0 {
    explicit Prod_8441d0(const Prod_8441d0* src) : Base_8441d0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194d798;
    }
};

struct Base_844470 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_844470(const Base_844470* src);
};
struct Prod_844470 : Base_844470 {
    explicit Prod_844470(const Prod_844470* src) : Base_844470(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194d8b8;
    }
};

struct Base_844770 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_844770(const Base_844770* src);
};
struct Prod_844770 : Base_844770 {
    explicit Prod_844770(const Prod_844770* src) : Base_844770(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194d9d8;
    }
};

struct Base_844a00 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_844a00(const Base_844a00* src);
};
struct Prod_844a00 : Base_844a00 {
    explicit Prod_844a00(const Prod_844a00* src) : Base_844a00(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194dab8;
    }
};

struct Base_844d00 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_844d00(const Base_844d00* src);
};
struct Prod_844d00 : Base_844d00 {
    explicit Prod_844d00(const Prod_844d00* src) : Base_844d00(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194dbd8;
    }
};

struct Base_844f60 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_844f60(const Base_844f60* src);
};
struct Prod_844f60 : Base_844f60 {
    explicit Prod_844f60(const Prod_844f60* src) : Base_844f60(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194dcd8;
    }
};

struct Base_845260 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_845260(const Base_845260* src);
};
struct Prod_845260 : Base_845260 {
    explicit Prod_845260(const Prod_845260* src) : Base_845260(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194ddd8;
    }
};

struct Base_845510 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_845510(const Base_845510* src);
};
struct Prod_845510 : Base_845510 {
    explicit Prod_845510(const Prod_845510* src) : Base_845510(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194df78;
    }
};

struct Base_845700 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_845700(const Base_845700* src);
};
struct Prod_845700 : Base_845700 {
    explicit Prod_845700(const Prod_845700* src) : Base_845700(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194e038;
    }
};

struct Base_8459c0 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_8459c0(const Base_8459c0* src);
};
struct Prod_8459c0 : Base_8459c0 {
    explicit Prod_8459c0(const Prod_8459c0* src) : Base_8459c0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194e138;
    }
};

struct Base_845c10 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_845c10(const Base_845c10* src);
};
struct Prod_845c10 : Base_845c10 {
    explicit Prod_845c10(const Prod_845c10* src) : Base_845c10(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194e238;
    }
};

struct Base_845f00 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_845f00(const Base_845f00* src);
};
struct Prod_845f00 : Base_845f00 {
    explicit Prod_845f00(const Prod_845f00* src) : Base_845f00(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194e338;
    }
};

struct Base_846180 : EhCreateCopyDerived2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_846180(const Base_846180* src);
};
struct Prod_846180 : Base_846180 {
    explicit Prod_846180(const Prod_846180* src) : Base_846180(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194e458;
    }
};

struct EhCreateCopyDerived2 {
    static void* Op841330(const Prod_841330* src);
    static void* Op8415e0(const Prod_8415e0* src);
    static void* Op841880(const Prod_841880* src);
    static void* Op841b60(const Prod_841b60* src);
    static void* Op841e30(const Prod_841e30* src);
    static void* Op842140(const Prod_842140* src);
    static void* Op8423b0(const Prod_8423b0* src);
    static void* Op8426c0(const Prod_8426c0* src);
    static void* Op8429d0(const Prod_8429d0* src);
    static void* Op842c60(const Prod_842c60* src);
    static void* Op842f60(const Prod_842f60* src);
    static void* Op8431c0(const Prod_8431c0* src);
    static void* Op843430(const Prod_843430* src);
    static void* Op843630(const Prod_843630* src);
    static void* Op843940(const Prod_843940* src);
    static void* Op843c50(const Prod_843c50* src);
    static void* Op843ec0(const Prod_843ec0* src);
    static void* Op8441d0(const Prod_8441d0* src);
    static void* Op844470(const Prod_844470* src);
    static void* Op844770(const Prod_844770* src);
    static void* Op844a00(const Prod_844a00* src);
    static void* Op844d00(const Prod_844d00* src);
    static void* Op844f60(const Prod_844f60* src);
    static void* Op845260(const Prod_845260* src);
    static void* Op845510(const Prod_845510* src);
    static void* Op845700(const Prod_845700* src);
    static void* Op8459c0(const Prod_8459c0* src);
    static void* Op845c10(const Prod_845c10* src);
    static void* Op845f00(const Prod_845f00* src);
    static void* Op846180(const Prod_846180* src);
};
