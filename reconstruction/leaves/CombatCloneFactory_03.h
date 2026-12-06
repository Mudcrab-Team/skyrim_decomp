// Source exposure: binary-analysis
// CombatCloneFactory_03: GUESS(low); standin CombatClone EH shard
#pragma once

#include <cstddef>
#include <cstdint>

struct CombatCloneFactory_03 {};

namespace CombatCloneFactory_03_ns {

struct MemoryManager {
    void Ensure(std::uint32_t* state);
    void* Allocate(std::size_t size, std::uint32_t align, bool aligned);
};
extern MemoryManager g_mm;
extern std::uint32_t g_mm_state;
inline void* GameAlloc(std::size_t sz) {
    if (g_mm_state != 2) g_mm.Ensure(&g_mm_state);
    return g_mm.Allocate(sz, 0, false);
}

struct CloneBase {
    std::uint8_t unk08[0x28];
    CloneBase(const CloneBase& o);
    virtual ~CloneBase();
};

struct Mid_1948200 : CloneBase {
    std::uint32_t f30, f34, f38, f3c, f40;
    std::uint64_t f48;
    Mid_1948200(const Mid_1948200& o) : CloneBase(o), f30(o.f30), f34(o.f34), f38(o.f38), f3c(o.f3c), f40(o.f40), f48(o.f48) {}
};

struct Der_8467a0 : Mid_1948200 {
    Der_8467a0(const Der_8467a0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_8467a0* Clone();
};

struct Der_846a40 : Mid_1948200 {
    Der_846a40(const Der_846a40& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_846a40* Clone();
};

struct Der_846d20 : Mid_1948200 {
    Der_846d20(const Der_846d20& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_846d20* Clone();
};

struct Der_846fe0 : Mid_1948200 {
    Der_846fe0(const Der_846fe0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_846fe0* Clone();
};

struct Der_8472f0 : Mid_1948200 {
    Der_8472f0(const Der_8472f0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_8472f0* Clone();
};

struct Der_8475c0 : Mid_1948200 {
    Der_8475c0(const Der_8475c0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_8475c0* Clone();
};

struct Der_847840 : Mid_1948200 {
    Der_847840(const Der_847840& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_847840* Clone();
};

struct Der_847a80 : Mid_1948200 {
    Der_847a80(const Der_847a80& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_847a80* Clone();
};

struct Der_847e00 : Mid_1948200 {
    Der_847e00(const Der_847e00& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_847e00* Clone();
};

struct Der_8480e0 : Mid_1948200 {
    Der_8480e0(const Der_8480e0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_8480e0* Clone();
};

struct Der_848380 : Mid_1948200 {
    Der_848380(const Der_848380& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_848380* Clone();
};

struct Der_848690 : Mid_1948200 {
    Der_848690(const Der_848690& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_848690* Clone();
};

struct Der_848900 : Mid_1948200 {
    Der_848900(const Der_848900& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_848900* Clone();
};

struct Der_848c30 : Mid_1948200 {
    Der_848c30(const Der_848c30& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_848c30* Clone();
};

struct Der_848ef0 : Mid_1948200 {
    Der_848ef0(const Der_848ef0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_848ef0* Clone();
};

struct Der_849150 : Mid_1948200 {
    Der_849150(const Der_849150& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_849150* Clone();
};

struct Der_849430 : Mid_1948200 {
    Der_849430(const Der_849430& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_849430* Clone();
};

struct Der_8496a0 : Mid_1948200 {
    Der_8496a0(const Der_8496a0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_8496a0* Clone();
};

} // namespace CombatCloneFactory_03_ns
