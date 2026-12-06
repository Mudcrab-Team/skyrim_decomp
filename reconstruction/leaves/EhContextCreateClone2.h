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

namespace EhContextCreateClone2Heap {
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

extern void* Data_1828388[];
extern void* Data_1828518[];
extern void* Data_193d278[];
extern void* Data_1a65718[];
extern void* Data_1a65f80[];
extern void* Data_1a66460[];
extern void* Data_1a72fa8[];
extern void* Data_1a826d0[];
extern void* Data_1a82a78[];
extern void* Data_1b4db20[];
extern std::uint32_t Counter_33377b8;

struct Base_fb27e0 : EhContextCreateClone2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fb27e0();
};
struct Prod_fb27e0 : Base_fb27e0 {
    Prod_fb27e0() : Base_fb27e0() {
        vftable = Data_1a65718;
    }
};

struct Base_fb5500 : EhContextCreateClone2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x58];
    Base_fb5500();
};
struct Prod_fb5500 : Base_fb5500 {
    Prod_fb5500() : Base_fb5500() {
        vftable = Data_1a65f80;
    }
};

struct Base_fb7280 : EhContextCreateClone2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x28];
    Base_fb7280();
};
struct Prod_fb7280 : Base_fb7280 {
    Prod_fb7280() : Base_fb7280() {
        vftable = Data_1a66460;
    }
};

struct Base_1002890 : EhContextCreateClone2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x30];
    Base_1002890();
};
struct Prod_1002890 : Base_1002890 {
    Prod_1002890() : Base_1002890() {
        vftable = Data_1a72fa8;
    }
};

struct Base_105cc80 : EhContextCreateClone2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x20];
    Base_105cc80();
};
struct Prod_105cc80 : Base_105cc80 {
    Prod_105cc80() : Base_105cc80() {
        vftable = Data_1828388;
    }
};

struct Base_107f810 : EhContextCreateClone2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x40];
    Base_107f810();
};
struct Prod_107f810 : Base_107f810 {
    Prod_107f810() : Base_107f810() {
        vftable = Data_1a826d0;
        ++Counter_33377b8;
    }
};

struct Base_107fa10 : EhContextCreateClone2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x40];
    Base_107fa10();
};
struct Prod_107fa10 : Base_107fa10 {
    Prod_107fa10() : Base_107fa10() {
        vftable = Data_1a82a78;
    }
};

struct Base_1085180 : EhContextCreateClone2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x20];
    Base_1085180();
};
struct Prod_1085180 : Base_1085180 {
    Prod_1085180() : Base_1085180() {
        vftable = Data_1828518;
    }
};

struct Base_109ec50 : EhContextCreateClone2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x20];
    Base_109ec50();
};
struct Prod_109ec50 : Base_109ec50 {
    Prod_109ec50() : Base_109ec50() {
        vftable = Data_193d278;
    }
};

struct Base_157c870 : EhContextCreateClone2Heap::HeapBase {
    void* vftable;
    std::uint8_t pad_end[0x48];
    Base_157c870();
};
struct Prod_157c870 : Base_157c870 {
    Prod_157c870() : Base_157c870() {
        vftable = Data_1b4db20;
    }
};

struct EhContextCreateClone2 {
    void CopyMembers_fb27e0(void* dst, void* proc);
    void* Opfb27e0(void* proc);
    void CopyMembers_fb5500(void* dst, void* proc);
    void* Opfb5500(void* proc);
    void CopyMembers_fb7280(void* dst, void* proc);
    void* Opfb7280(void* proc);
    void CopyMembers_1002890(void* dst, void* proc);
    void* Op1002890(void* proc);
    void CopyMembers_105cc80(void* dst, void* proc);
    void* Op105cc80(void* proc);
    void CopyMembers_107f810(void* dst, void* proc);
    void* Op107f810(void* proc);
    void CopyMembers_107fa10(void* dst, void* proc);
    void* Op107fa10(void* proc);
    void CopyMembers_1085180(void* dst, void* proc);
    void* Op1085180(void* proc);
    void CopyMembers_109ec50(void* dst, void* proc);
    void* Op109ec50(void* proc);
    void CopyMembers_157c870(void* dst, void* proc);
    void* Op157c870(void* proc);
};
