// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

namespace EhCreateCopyDerived1Heap {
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

extern void* Data_1947518[];
extern void* Data_19475c8[];
extern void* Data_1947678[];
extern void* Data_1947728[];
extern void* Data_19477d8[];
extern void* Data_1947888[];
extern void* Data_1948200[];
extern void* Data_194a4c0[];
extern void* Data_194a5a0[];
extern void* Data_194a6a0[];
extern void* Data_194a7a0[];
extern void* Data_194a8c0[];
extern void* Data_194a9c0[];
extern void* Data_194aac0[];
extern void* Data_194abe0[];
extern void* Data_194ad38[];
extern void* Data_194aef0[];
extern void* Data_194aff0[];
extern void* Data_194b168[];
extern void* Data_194b360[];
extern void* Data_194b498[];
extern void* Data_194b630[];
extern void* Data_194b788[];
extern void* Data_194b920[];
extern void* Data_194ba98[];
extern void* Data_194bc30[];
extern void* Data_194bda8[];
extern void* Data_194bf20[];
extern void* Data_194c020[];
extern void* Data_194c120[];
extern void* Data_194c2b8[];
extern void* Data_194c4d0[];

struct Base_82d490 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint8_t pad_end[0x4];
    explicit Base_82d490(const Base_82d490* src);
};
struct Prod_82d490 : Base_82d490 {
    explicit Prod_82d490(const Prod_82d490* src) : Base_82d490(src) {
        vftable = Data_19475c8;
        f_30 = src->f_30;
    }
};

struct Base_82d9b0 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint64_t f_30;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    explicit Base_82d9b0(const Base_82d9b0* src);
};
struct Prod_82d9b0 : Base_82d9b0 {
    explicit Prod_82d9b0(const Prod_82d9b0* src) : Base_82d9b0(src) {
        vftable = Data_1947518;
        f_30 = src->f_30;
        vftable = Data_1947678;
        f_38 = src->f_38;
        f_3c = src->f_3c;
    }
};

struct Base_82dec0 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint8_t pad_end[0x4];
    explicit Base_82dec0(const Base_82dec0* src);
};
struct Prod_82dec0 : Base_82dec0 {
    explicit Prod_82dec0(const Prod_82dec0* src) : Base_82dec0(src) {
        vftable = Data_1947728;
        f_30 = src->f_30;
    }
};

struct Base_82e140 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint8_t pad_end[0x4];
    explicit Base_82e140(const Base_82e140* src);
};
struct Prod_82e140 : Base_82e140 {
    explicit Prod_82e140(const Prod_82e140* src) : Base_82e140(src) {
        vftable = Data_1947728;
        f_30 = src->f_30;
        vftable = Data_19477d8;
    }
};

struct Base_82e4e0 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint8_t pad_end[0x4];
    explicit Base_82e4e0(const Base_82e4e0* src);
};
struct Prod_82e4e0 : Base_82e4e0 {
    explicit Prod_82e4e0(const Prod_82e4e0* src) : Base_82e4e0(src) {
        vftable = Data_1947888;
        f_30 = src->f_30;
    }
};

struct Base_83c830 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_83c830(const Base_83c830* src);
};
struct Prod_83c830 : Base_83c830 {
    explicit Prod_83c830(const Prod_83c830* src) : Base_83c830(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194a4c0;
    }
};

struct Base_83ca40 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_83ca40(const Base_83ca40* src);
};
struct Prod_83ca40 : Base_83ca40 {
    explicit Prod_83ca40(const Prod_83ca40* src) : Base_83ca40(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194a5a0;
    }
};

struct Base_83cd50 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_83cd50(const Base_83cd50* src);
};
struct Prod_83cd50 : Base_83cd50 {
    explicit Prod_83cd50(const Prod_83cd50* src) : Base_83cd50(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194a6a0;
    }
};

struct Base_83d060 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_83d060(const Base_83d060* src);
};
struct Prod_83d060 : Base_83d060 {
    explicit Prod_83d060(const Prod_83d060* src) : Base_83d060(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194a7a0;
    }
};

struct Base_83d300 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_83d300(const Base_83d300* src);
};
struct Prod_83d300 : Base_83d300 {
    explicit Prod_83d300(const Prod_83d300* src) : Base_83d300(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194a8c0;
    }
};

struct Base_83d610 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_83d610(const Base_83d610* src);
};
struct Prod_83d610 : Base_83d610 {
    explicit Prod_83d610(const Prod_83d610* src) : Base_83d610(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194a9c0;
    }
};

struct Base_83d8b0 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_83d8b0(const Base_83d8b0* src);
};
struct Prod_83d8b0 : Base_83d8b0 {
    explicit Prod_83d8b0(const Prod_83d8b0* src) : Base_83d8b0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194aac0;
    }
};

struct Base_83db90 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_83db90(const Base_83db90* src);
};
struct Prod_83db90 : Base_83db90 {
    explicit Prod_83db90(const Prod_83db90* src) : Base_83db90(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194abe0;
    }
};

struct Base_83de30 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_83de30(const Base_83de30* src);
};
struct Prod_83de30 : Base_83de30 {
    explicit Prod_83de30(const Prod_83de30* src) : Base_83de30(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194ad38;
    }
};

struct Base_83e1e0 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_83e1e0(const Base_83e1e0* src);
};
struct Prod_83e1e0 : Base_83e1e0 {
    explicit Prod_83e1e0(const Prod_83e1e0* src) : Base_83e1e0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194aef0;
    }
};

struct Base_83e530 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_83e530(const Base_83e530* src);
};
struct Prod_83e530 : Base_83e530 {
    explicit Prod_83e530(const Prod_83e530* src) : Base_83e530(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194aff0;
    }
};

struct Base_83e840 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_83e840(const Base_83e840* src);
};
struct Prod_83e840 : Base_83e840 {
    explicit Prod_83e840(const Prod_83e840* src) : Base_83e840(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194b168;
    }
};

struct Base_83eb30 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_83eb30(const Base_83eb30* src);
};
struct Prod_83eb30 : Base_83eb30 {
    explicit Prod_83eb30(const Prod_83eb30* src) : Base_83eb30(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194b360;
    }
};

struct Base_83edb0 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_83edb0(const Base_83edb0* src);
};
struct Prod_83edb0 : Base_83edb0 {
    explicit Prod_83edb0(const Prod_83edb0* src) : Base_83edb0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194b498;
    }
};

struct Base_83f110 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_83f110(const Base_83f110* src);
};
struct Prod_83f110 : Base_83f110 {
    explicit Prod_83f110(const Prod_83f110* src) : Base_83f110(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194b630;
    }
};

struct Base_83f430 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_83f430(const Base_83f430* src);
};
struct Prod_83f430 : Base_83f430 {
    explicit Prod_83f430(const Prod_83f430* src) : Base_83f430(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194b788;
    }
};

struct Base_83f7c0 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_83f7c0(const Base_83f7c0* src);
};
struct Prod_83f7c0 : Base_83f7c0 {
    explicit Prod_83f7c0(const Prod_83f7c0* src) : Base_83f7c0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194b920;
    }
};

struct Base_83fb30 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_83fb30(const Base_83fb30* src);
};
struct Prod_83fb30 : Base_83fb30 {
    explicit Prod_83fb30(const Prod_83fb30* src) : Base_83fb30(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194ba98;
    }
};

struct Base_83fe40 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_83fe40(const Base_83fe40* src);
};
struct Prod_83fe40 : Base_83fe40 {
    explicit Prod_83fe40(const Prod_83fe40* src) : Base_83fe40(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194bc30;
    }
};

struct Base_8401f0 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_8401f0(const Base_8401f0* src);
};
struct Prod_8401f0 : Base_8401f0 {
    explicit Prod_8401f0(const Prod_8401f0* src) : Base_8401f0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194bda8;
    }
};

struct Base_8404d0 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_8404d0(const Base_8404d0* src);
};
struct Prod_8404d0 : Base_8404d0 {
    explicit Prod_8404d0(const Prod_8404d0* src) : Base_8404d0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194bf20;
    }
};

struct Base_8407e0 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_8407e0(const Base_8407e0* src);
};
struct Prod_8407e0 : Base_8407e0 {
    explicit Prod_8407e0(const Prod_8407e0* src) : Base_8407e0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194c020;
    }
};

struct Base_840a80 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_840a80(const Base_840a80* src);
};
struct Prod_840a80 : Base_840a80 {
    explicit Prod_840a80(const Prod_840a80* src) : Base_840a80(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194c120;
    }
};

struct Base_840e00 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_840e00(const Base_840e00* src);
};
struct Prod_840e00 : Base_840e00 {
    explicit Prod_840e00(const Prod_840e00* src) : Base_840e00(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194c2b8;
    }
};

struct Base_8410e0 : EhCreateCopyDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint32_t f_30;
    std::uint32_t f_34;
    std::uint32_t f_38;
    std::uint32_t f_3c;
    std::uint32_t f_40;
    std::uint8_t pad_44[0x4];
    std::uint64_t f_48;
    explicit Base_8410e0(const Base_8410e0* src);
};
struct Prod_8410e0 : Base_8410e0 {
    explicit Prod_8410e0(const Prod_8410e0* src) : Base_8410e0(src) {
        vftable = Data_1948200;
        f_30 = src->f_30;
        f_34 = src->f_34;
        f_38 = src->f_38;
        f_3c = src->f_3c;
        f_40 = src->f_40;
        f_48 = src->f_48;
        vftable = Data_194c4d0;
    }
};

struct EhCreateCopyDerived1 {
    static void* Op82d490(const Prod_82d490* src);
    static void* Op82d9b0(const Prod_82d9b0* src);
    static void* Op82dec0(const Prod_82dec0* src);
    static void* Op82e140(const Prod_82e140* src);
    static void* Op82e4e0(const Prod_82e4e0* src);
    static void* Op83c830(const Prod_83c830* src);
    static void* Op83ca40(const Prod_83ca40* src);
    static void* Op83cd50(const Prod_83cd50* src);
    static void* Op83d060(const Prod_83d060* src);
    static void* Op83d300(const Prod_83d300* src);
    static void* Op83d610(const Prod_83d610* src);
    static void* Op83d8b0(const Prod_83d8b0* src);
    static void* Op83db90(const Prod_83db90* src);
    static void* Op83de30(const Prod_83de30* src);
    static void* Op83e1e0(const Prod_83e1e0* src);
    static void* Op83e530(const Prod_83e530* src);
    static void* Op83e840(const Prod_83e840* src);
    static void* Op83eb30(const Prod_83eb30* src);
    static void* Op83edb0(const Prod_83edb0* src);
    static void* Op83f110(const Prod_83f110* src);
    static void* Op83f430(const Prod_83f430* src);
    static void* Op83f7c0(const Prod_83f7c0* src);
    static void* Op83fb30(const Prod_83fb30* src);
    static void* Op83fe40(const Prod_83fe40* src);
    static void* Op8401f0(const Prod_8401f0* src);
    static void* Op8404d0(const Prod_8404d0* src);
    static void* Op8407e0(const Prod_8407e0* src);
    static void* Op840a80(const Prod_840a80* src);
    static void* Op840e00(const Prod_840e00* src);
    static void* Op8410e0(const Prod_8410e0* src);
};
