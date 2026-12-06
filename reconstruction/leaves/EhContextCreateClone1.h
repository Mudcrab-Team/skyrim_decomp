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

namespace EhContextCreateClone1Heap {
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

extern void* Data_1a4bcb8[];
extern void* Data_1a4c690[];
extern void* Data_1a4ca30[];
extern void* Data_1a4ee60[];
extern void* Data_1a4f418[];
extern void* Data_1a54ba0[];
extern void* Data_1a550c0[];
extern void* Data_1a553a0[];
extern void* Data_1a58d60[];
extern void* Data_1a59d88[];
extern void* Data_1a5b180[];
extern void* Data_1a5c0e0[];
extern void* Data_1a60160[];
extern void* Data_1a61228[];
extern void* Data_1a614a8[];
extern void* Data_1a618f8[];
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
extern void* Data_1a64f98[];
extern void* Data_1a65218[];
extern void* Data_1a65498[];

struct Base_f091a0 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x10];
    Base_f091a0();
};
struct Prod_f091a0 : Base_f091a0 {
    Prod_f091a0() : Base_f091a0() {
        vftable = Data_1a4bcb8;
    }
};

struct Base_f0ed10 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x28];
    Base_f0ed10();
};
struct Prod_f0ed10 : Base_f0ed10 {
    Prod_f0ed10() : Base_f0ed10() {
        vftable = Data_1a4c690;
    }
};

struct Base_f0f510 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x138];
    Base_f0f510();
};
struct Prod_f0f510 : Base_f0f510 {
    Prod_f0f510() : Base_f0f510() {
        vftable = Data_1a4ca30;
    }
};

struct Base_f17ab0 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x130];
    Base_f17ab0();
};
struct Prod_f17ab0 : Base_f17ab0 {
    Prod_f17ab0() : Base_f17ab0() {
        vftable = Data_1a4ee60;
    }
};

struct Base_f19370 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x130];
    Base_f19370();
};
struct Prod_f19370 : Base_f19370 {
    Prod_f19370() : Base_f19370() {
        vftable = Data_1a4f418;
    }
};

struct Base_f67af0 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x40];
    Base_f67af0();
};
struct Prod_f67af0 : Base_f67af0 {
    Prod_f67af0() : Base_f67af0() {
        vftable = Data_1a54ba0;
    }
};

struct Base_f68f90 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_f68f90();
};
struct Prod_f68f90 : Base_f68f90 {
    Prod_f68f90() : Base_f68f90() {
        vftable = Data_1a550c0;
    }
};

struct Base_f69540 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x48];
    Base_f69540();
};
struct Prod_f69540 : Base_f69540 {
    Prod_f69540() : Base_f69540() {
        vftable = Data_1a553a0;
    }
};

struct Base_f7bf00 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_f7bf00();
};
struct Prod_f7bf00 : Base_f7bf00 {
    Prod_f7bf00() : Base_f7bf00() {
        vftable = Data_1a58d60;
    }
};

struct Base_f7eca0 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x48];
    Base_f7eca0();
};
struct Prod_f7eca0 : Base_f7eca0 {
    Prod_f7eca0() : Base_f7eca0() {
        vftable = Data_1a59d88;
    }
};

struct Base_f85f80 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x40];
    std::uint32_t f_48;
    std::uint8_t pad_4c[0x4];
    std::uint64_t f_50;
    Base_f85f80();
};
struct Prod_f85f80 : Base_f85f80 {
    Prod_f85f80() : Base_f85f80() {
        f_50 = 0u;
        f_48 = 0u;
        vftable = Data_1a5b180;
    }
};

struct Base_f8a130 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x48];
    Base_f8a130();
};
struct Prod_f8a130 : Base_f8a130 {
    Prod_f8a130() : Base_f8a130() {
        vftable = Data_1a5c0e0;
    }
};

struct Base_f9fa70 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_8[0x148];
    std::uint8_t f_150;
    std::uint8_t pad_end[0x47];
    Base_f9fa70();
};
struct Prod_f9fa70 : Base_f9fa70 {
    Prod_f9fa70() : Base_f9fa70() {
        vftable = Data_1a60160;
        f_150 = 0x2u;
    }
};

struct Base_fa4180 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fa4180();
};
struct Prod_fa4180 : Base_fa4180 {
    Prod_fa4180() : Base_fa4180() {
        vftable = Data_1a61228;
    }
};

struct Base_fa4590 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fa4590();
};
struct Prod_fa4590 : Base_fa4590 {
    Prod_fa4590() : Base_fa4590() {
        vftable = Data_1a614a8;
    }
};

struct Base_fa5fb0 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fa5fb0();
};
struct Prod_fa5fb0 : Base_fa5fb0 {
    Prod_fa5fb0() : Base_fa5fb0() {
        vftable = Data_1a618f8;
    }
};

struct Base_fadbe0 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fadbe0();
};
struct Prod_fadbe0 : Base_fadbe0 {
    Prod_fadbe0() : Base_fadbe0() {
        vftable = Data_1a63050;
    }
};

struct Base_fadfe0 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fadfe0();
};
struct Prod_fadfe0 : Base_fadfe0 {
    Prod_fadfe0() : Base_fadfe0() {
        vftable = Data_1a632d0;
    }
};

struct Base_fae3e0 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fae3e0();
};
struct Prod_fae3e0 : Base_fae3e0 {
    Prod_fae3e0() : Base_fae3e0() {
        vftable = Data_1a63550;
    }
};

struct Base_fae7e0 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fae7e0();
};
struct Prod_fae7e0 : Base_fae7e0 {
    Prod_fae7e0() : Base_fae7e0() {
        vftable = Data_1a637d0;
    }
};

struct Base_faebe0 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_faebe0();
};
struct Prod_faebe0 : Base_faebe0 {
    Prod_faebe0() : Base_faebe0() {
        vftable = Data_1a63a50;
    }
};

struct Base_faefe0 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_faefe0();
};
struct Prod_faefe0 : Base_faefe0 {
    Prod_faefe0() : Base_faefe0() {
        vftable = Data_1a63cd0;
    }
};

struct Base_faf3e0 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_faf3e0();
};
struct Prod_faf3e0 : Base_faf3e0 {
    Prod_faf3e0() : Base_faf3e0() {
        vftable = Data_1a63f50;
    }
};

struct Base_faf7e0 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_faf7e0();
};
struct Prod_faf7e0 : Base_faf7e0 {
    Prod_faf7e0() : Base_faf7e0() {
        vftable = Data_1a641d0;
    }
};

struct Base_fafbe0 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fafbe0();
};
struct Prod_fafbe0 : Base_fafbe0 {
    Prod_fafbe0() : Base_fafbe0() {
        vftable = Data_1a64450;
    }
};

struct Base_faffe0 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_faffe0();
};
struct Prod_faffe0 : Base_faffe0 {
    Prod_faffe0() : Base_faffe0() {
        vftable = Data_1a646d0;
    }
};

struct Base_fb1020 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fb1020();
};
struct Prod_fb1020 : Base_fb1020 {
    Prod_fb1020() : Base_fb1020() {
        vftable = Data_1a64b20;
    }
};

struct Base_fb1be0 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fb1be0();
};
struct Prod_fb1be0 : Base_fb1be0 {
    Prod_fb1be0() : Base_fb1be0() {
        vftable = Data_1a64f98;
    }
};

struct Base_fb1fe0 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fb1fe0();
};
struct Prod_fb1fe0 : Base_fb1fe0 {
    Prod_fb1fe0() : Base_fb1fe0() {
        vftable = Data_1a65218;
    }
};

struct Base_fb23e0 : EhContextCreateClone1Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fb23e0();
};
struct Prod_fb23e0 : Base_fb23e0 {
    Prod_fb23e0() : Base_fb23e0() {
        vftable = Data_1a65498;
    }
};

struct EhContextCreateClone1 {
    void CopyMembers_f091a0(void* dst, void* proc);
    void* Opf091a0(void* proc);
    void CopyMembers_f0ed10(void* dst, void* proc);
    void* Opf0ed10(void* proc);
    void CopyMembers_f0f510(void* dst, void* proc);
    void* Opf0f510(void* proc);
    void CopyMembers_f17ab0(void* dst, void* proc);
    void* Opf17ab0(void* proc);
    void CopyMembers_f19370(void* dst, void* proc);
    void* Opf19370(void* proc);
    void CopyMembers_f67af0(void* dst, void* proc);
    void* Opf67af0(void* proc);
    void CopyMembers_f68f90(void* dst, void* proc);
    void* Opf68f90(void* proc);
    void CopyMembers_f69540(void* dst, void* proc);
    void* Opf69540(void* proc);
    void CopyMembers_f7bf00(void* dst, void* proc);
    void* Opf7bf00(void* proc);
    void CopyMembers_f7eca0(void* dst, void* proc);
    void* Opf7eca0(void* proc);
    void CopyMembers_f85f80(void* dst, void* proc);
    void* Opf85f80(void* proc);
    void CopyMembers_f8a130(void* dst, void* proc);
    void* Opf8a130(void* proc);
    void CopyMembers_f9fa70(void* dst, void* proc);
    void* Opf9fa70(void* proc);
    void CopyMembers_fa4180(void* dst, void* proc);
    void* Opfa4180(void* proc);
    void CopyMembers_fa4590(void* dst, void* proc);
    void* Opfa4590(void* proc);
    void CopyMembers_fa5fb0(void* dst, void* proc);
    void* Opfa5fb0(void* proc);
    void CopyMembers_fadbe0(void* dst, void* proc);
    void* Opfadbe0(void* proc);
    void CopyMembers_fadfe0(void* dst, void* proc);
    void* Opfadfe0(void* proc);
    void CopyMembers_fae3e0(void* dst, void* proc);
    void* Opfae3e0(void* proc);
    void CopyMembers_fae7e0(void* dst, void* proc);
    void* Opfae7e0(void* proc);
    void CopyMembers_faebe0(void* dst, void* proc);
    void* Opfaebe0(void* proc);
    void CopyMembers_faefe0(void* dst, void* proc);
    void* Opfaefe0(void* proc);
    void CopyMembers_faf3e0(void* dst, void* proc);
    void* Opfaf3e0(void* proc);
    void CopyMembers_faf7e0(void* dst, void* proc);
    void* Opfaf7e0(void* proc);
    void CopyMembers_fafbe0(void* dst, void* proc);
    void* Opfafbe0(void* proc);
    void CopyMembers_faffe0(void* dst, void* proc);
    void* Opfaffe0(void* proc);
    void CopyMembers_fb1020(void* dst, void* proc);
    void* Opfb1020(void* proc);
    void CopyMembers_fb1be0(void* dst, void* proc);
    void* Opfb1be0(void* proc);
    void CopyMembers_fb1fe0(void* dst, void* proc);
    void* Opfb1fe0(void* proc);
    void CopyMembers_fb23e0(void* dst, void* proc);
    void* Opfb23e0(void* proc);
};
