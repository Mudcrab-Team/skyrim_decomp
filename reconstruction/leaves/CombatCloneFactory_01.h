// Source exposure: binary-analysis
// CombatCloneFactory_01: GUESS(low); standin CombatClone EH shard
#pragma once

#include <cstddef>
#include <cstdint>

struct CombatCloneFactory_01 {};

namespace CombatCloneFactory_01_ns {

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

struct Der_83c830 : Mid_1948200 {
    Der_83c830(const Der_83c830& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_83c830* Clone();
};

struct Der_83ca40 : Mid_1948200 {
    Der_83ca40(const Der_83ca40& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_83ca40* Clone();
};

struct Der_83cd50 : Mid_1948200 {
    Der_83cd50(const Der_83cd50& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_83cd50* Clone();
};

struct Der_83d060 : Mid_1948200 {
    Der_83d060(const Der_83d060& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_83d060* Clone();
};

struct Der_83d300 : Mid_1948200 {
    Der_83d300(const Der_83d300& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_83d300* Clone();
};

struct Der_83d610 : Mid_1948200 {
    Der_83d610(const Der_83d610& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_83d610* Clone();
};

struct Der_83d8b0 : Mid_1948200 {
    Der_83d8b0(const Der_83d8b0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_83d8b0* Clone();
};

struct Der_83db90 : Mid_1948200 {
    Der_83db90(const Der_83db90& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_83db90* Clone();
};

struct Der_83de30 : Mid_1948200 {
    Der_83de30(const Der_83de30& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_83de30* Clone();
};

struct Der_83e1e0 : Mid_1948200 {
    Der_83e1e0(const Der_83e1e0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_83e1e0* Clone();
};

struct Der_83e530 : Mid_1948200 {
    Der_83e530(const Der_83e530& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_83e530* Clone();
};

struct Der_83e840 : Mid_1948200 {
    Der_83e840(const Der_83e840& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_83e840* Clone();
};

struct Der_83eb30 : Mid_1948200 {
    Der_83eb30(const Der_83eb30& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_83eb30* Clone();
};

struct Der_83edb0 : Mid_1948200 {
    Der_83edb0(const Der_83edb0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_83edb0* Clone();
};

struct Der_83f110 : Mid_1948200 {
    Der_83f110(const Der_83f110& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_83f110* Clone();
};

struct Der_83f430 : Mid_1948200 {
    Der_83f430(const Der_83f430& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_83f430* Clone();
};

struct Der_83f7c0 : Mid_1948200 {
    Der_83f7c0(const Der_83f7c0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_83f7c0* Clone();
};

struct Der_83fb30 : Mid_1948200 {
    Der_83fb30(const Der_83fb30& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_83fb30* Clone();
};

struct Der_83fe40 : Mid_1948200 {
    Der_83fe40(const Der_83fe40& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_83fe40* Clone();
};

struct Der_8401f0 : Mid_1948200 {
    Der_8401f0(const Der_8401f0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_8401f0* Clone();
};

struct Der_8404d0 : Mid_1948200 {
    Der_8404d0(const Der_8404d0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_8404d0* Clone();
};

struct Der_8407e0 : Mid_1948200 {
    Der_8407e0(const Der_8407e0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_8407e0* Clone();
};

struct Der_840a80 : Mid_1948200 {
    Der_840a80(const Der_840a80& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_840a80* Clone();
};

struct Der_840e00 : Mid_1948200 {
    Der_840e00(const Der_840e00& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_840e00* Clone();
};

struct Der_8410e0 : Mid_1948200 {
    Der_8410e0(const Der_8410e0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_8410e0* Clone();
};

struct Der_841330 : Mid_1948200 {
    Der_841330(const Der_841330& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_841330* Clone();
};

struct Der_8415e0 : Mid_1948200 {
    Der_8415e0(const Der_8415e0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_8415e0* Clone();
};

struct Der_841880 : Mid_1948200 {
    Der_841880(const Der_841880& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_841880* Clone();
};

} // namespace CombatCloneFactory_01_ns
