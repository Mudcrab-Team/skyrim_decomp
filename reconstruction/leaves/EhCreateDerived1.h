// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image factory patterns. Adapted bodies: none.
// Allocation sizes, constructor calls, vftables and context ids: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in product layouts: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>

namespace EhCreateDerived1Heap {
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

extern void* Data_181d4e0[];
extern void* Data_1834910[];
extern void* Data_1834af0[];
extern void* Data_1835378[];
extern void* Data_1835560[];
extern void* Data_1852290[];
extern void* Data_18c6ca8[];
extern void* Data_18c6e88[];
extern void* Data_18c7238[];
extern void* Data_18c97a8[];
extern void* Data_18c9c28[];
extern void* Data_18ca140[];
extern void* Data_18ca588[];
extern void* Data_18cab40[];
extern void* Data_18caff8[];
extern void* Data_18cb608[];
extern void* Data_18cbab0[];
extern void* Data_18cc0d8[];
extern void* Data_18cc318[];
extern void* Data_18cc820[];
extern void* Data_18ccbf8[];
extern void* Data_18ccf38[];
extern void* Data_18cd320[];
extern void* Data_18cd758[];
extern void* Data_18cdb78[];
extern void* Data_18cddb8[];
extern void* Data_18ce3d8[];
extern void* Data_18cebe0[];
extern void* Data_18cf000[];
extern void* Data_18cf7c0[];
extern void* Data_18cfb80[];

struct Base_29e460 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x12];
    std::uint8_t f_1a;
    std::uint8_t pad_end[0xd];
    Base_29e460();
};
struct Prod_29e460 : Base_29e460 {
    Prod_29e460() : Base_29e460() {
        vftable = Data_181d4e0;
        f_1a = 0x5u;
    }
};

struct Base_3289d0 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x12];
    std::uint8_t f_1a;
    std::uint8_t pad_1b[0x5];
    std::uint64_t f_20;
    std::uint32_t f_28;
    std::uint32_t f_2c;
    std::uint32_t f_30;
    std::uint8_t pad_end[0x4];
    Base_3289d0();
};
struct Prod_3289d0 : Base_3289d0 {
    Prod_3289d0() : Base_3289d0() {
        vftable = Data_1834910;
        f_20 = reinterpret_cast<std::uint64_t>(Data_1834af0);
        f_1a = 0x86u;
        f_28 = 0x32004e2u;
        f_2c = 0x6464u;
        f_30 = 0x64000064u;
    }
};

struct Base_329fe0 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x12];
    std::uint8_t f_1a;
    std::uint8_t pad_1b[0x5];
    std::uint64_t f_20;
    std::uint64_t f_28;
    Base_329fe0();
};
struct Prod_329fe0 : Base_329fe0 {
    Prod_329fe0() : Base_329fe0() {
        vftable = Data_1835378;
        f_20 = reinterpret_cast<std::uint64_t>(Data_1835560);
        f_28 = 0u;
        f_1a = 0x80u;
    }
};

struct Base_388430 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x12];
    std::uint8_t f_1a;
    std::uint8_t pad_1b[0x15];
    std::uint64_t f_30;
    Base_388430();
};
struct Prod_388430 : Base_388430 {
    Prod_388430() : Base_388430() {
        vftable = Data_1852290;
        f_1a = 0xfu;
        f_30 = 0u;
    }
};

struct Base_45a010 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x28];
    std::uint8_t f_30;
    std::uint8_t pad_end[0x7];
    Base_45a010();
};
struct Prod_45a010 : Base_45a010 {
    Prod_45a010() : Base_45a010() {
        vftable = Data_18c7238;
        f_30 = 0x1u;
    }
};

struct Base_45a170 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x28];
    Base_45a170();
};
struct Prod_45a170 : Base_45a170 {
    Prod_45a170() : Base_45a170() {
        vftable = Data_18c6ca8;
    }
};

struct Base_45a380 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x28];
    Base_45a380();
};
struct Prod_45a380 : Base_45a380 {
    Prod_45a380() : Base_45a380() {
        vftable = Data_18c6e88;
    }
};

struct Base_4619d0 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_4619d0();
};
struct Prod_4619d0 : Base_4619d0 {
    Prod_4619d0() : Base_4619d0() {
        vftable = Data_18c97a8;
    }
};

struct Base_4625f0 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_4625f0();
};
struct Prod_4625f0 : Base_4625f0 {
    Prod_4625f0() : Base_4625f0() {
        vftable = Data_18c9c28;
    }
};

struct Base_4644a0 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_4644a0();
};
struct Prod_4644a0 : Base_4644a0 {
    Prod_4644a0() : Base_4644a0() {
        vftable = Data_18ca140;
    }
};

struct Base_465260 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_465260();
};
struct Prod_465260 : Base_465260 {
    Prod_465260() : Base_465260() {
        vftable = Data_18ca588;
    }
};

struct Base_467f10 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_467f10();
};
struct Prod_467f10 : Base_467f10 {
    Prod_467f10() : Base_467f10() {
        vftable = Data_18cab40;
    }
};

struct Base_469590 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_469590();
};
struct Prod_469590 : Base_469590 {
    Prod_469590() : Base_469590() {
        vftable = Data_18caff8;
    }
};

struct Base_46d330 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_46d330();
};
struct Prod_46d330 : Base_46d330 {
    Prod_46d330() : Base_46d330() {
        vftable = Data_18cb608;
    }
};

struct Base_46e7f0 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_46e7f0();
};
struct Prod_46e7f0 : Base_46e7f0 {
    Prod_46e7f0() : Base_46e7f0() {
        vftable = Data_18cbab0;
    }
};

struct Base_472790 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_472790();
};
struct Prod_472790 : Base_472790 {
    Prod_472790() : Base_472790() {
        vftable = Data_18cc0d8;
    }
};

struct Base_472810 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x30];
    std::uint8_t f_38;
    std::uint8_t pad_end[0x7];
    Base_472810();
};
struct Prod_472810 : Base_472810 {
    Prod_472810() : Base_472810() {
        vftable = Data_18cc318;
        f_38 = 0u;
    }
};

struct Base_4731a0 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_4731a0();
};
struct Prod_4731a0 : Base_4731a0 {
    Prod_4731a0() : Base_4731a0() {
        vftable = Data_18cc820;
    }
};

struct Base_473f60 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_473f60();
};
struct Prod_473f60 : Base_473f60 {
    Prod_473f60() : Base_473f60() {
        vftable = Data_18ccbf8;
    }
};

struct Base_4746d0 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_4746d0();
};
struct Prod_4746d0 : Base_4746d0 {
    Prod_4746d0() : Base_4746d0() {
        vftable = Data_18ccf38;
    }
};

struct Base_475c30 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_475c30();
};
struct Prod_475c30 : Base_475c30 {
    Prod_475c30() : Base_475c30() {
        vftable = Data_18cd320;
    }
};

struct Base_4768b0 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_4768b0();
};
struct Prod_4768b0 : Base_4768b0 {
    Prod_4768b0() : Base_4768b0() {
        vftable = Data_18cd758;
    }
};

struct Base_477a30 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_477a30();
};
struct Prod_477a30 : Base_477a30 {
    Prod_477a30() : Base_477a30() {
        vftable = Data_18cdb78;
    }
};

struct Base_477ab0 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_477ab0();
};
struct Prod_477ab0 : Base_477ab0 {
    Prod_477ab0() : Base_477ab0() {
        vftable = Data_18cddb8;
    }
};

struct Base_479170 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_479170();
};
struct Prod_479170 : Base_479170 {
    Prod_479170() : Base_479170() {
        vftable = Data_18ce3d8;
    }
};

struct Base_47cb30 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_47cb30();
};
struct Prod_47cb30 : Base_47cb30 {
    Prod_47cb30() : Base_47cb30() {
        vftable = Data_18cebe0;
    }
};

struct Base_47d370 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_47d370();
};
struct Prod_47d370 : Base_47d370 {
    Prod_47d370() : Base_47d370() {
        vftable = Data_18cf000;
    }
};

struct Base_482d70 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_482d70();
};
struct Prod_482d70 : Base_482d70 {
    Prod_482d70() : Base_482d70() {
        vftable = Data_18cf7c0;
    }
};

struct Base_4836b0 : EhCreateDerived1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_4836b0();
};
struct Prod_4836b0 : Base_4836b0 {
    Prod_4836b0() : Base_4836b0() {
        vftable = Data_18cfb80;
    }
};

struct EhCreateDerived1 {
    void* Op29e460();
    void* Op3289d0();
    void* Op329fe0();
    void* Op388430();
    void* Op45a010();
    void* Op45a170();
    void* Op45a380();
    void* Op4619d0();
    void* Op4625f0();
    void* Op4644a0();
    void* Op465260();
    void* Op467f10();
    void* Op469590();
    void* Op46d330();
    void* Op46e7f0();
    void* Op472790();
    void* Op472810();
    void* Op4731a0();
    void* Op473f60();
    void* Op4746d0();
    void* Op475c30();
    void* Op4768b0();
    void* Op477a30();
    void* Op477ab0();
    void* Op479170();
    void* Op47cb30();
    void* Op47d370();
    void* Op482d70();
    void* Op4836b0();
};
