// Source exposure: binary-analysis
// CombatCloneFactory_02: GUESS(low); standin CombatClone EH shard
#pragma once

#include <cstddef>
#include <cstdint>

struct CombatCloneFactory_02 {};

namespace CombatCloneFactory_02_ns {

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

struct Der_841b60 : Mid_1948200 {
    Der_841b60(const Der_841b60& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_841b60* Clone();
};

struct Der_841e30 : Mid_1948200 {
    Der_841e30(const Der_841e30& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_841e30* Clone();
};

struct Der_842140 : Mid_1948200 {
    Der_842140(const Der_842140& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_842140* Clone();
};

struct Der_8423b0 : Mid_1948200 {
    Der_8423b0(const Der_8423b0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_8423b0* Clone();
};

struct Der_8426c0 : Mid_1948200 {
    Der_8426c0(const Der_8426c0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_8426c0* Clone();
};

struct Der_8429d0 : Mid_1948200 {
    Der_8429d0(const Der_8429d0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_8429d0* Clone();
};

struct Der_842c60 : Mid_1948200 {
    Der_842c60(const Der_842c60& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_842c60* Clone();
};

struct Der_842f60 : Mid_1948200 {
    Der_842f60(const Der_842f60& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_842f60* Clone();
};

struct Der_8431c0 : Mid_1948200 {
    Der_8431c0(const Der_8431c0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_8431c0* Clone();
};

struct Der_843430 : Mid_1948200 {
    Der_843430(const Der_843430& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_843430* Clone();
};

struct Der_843630 : Mid_1948200 {
    Der_843630(const Der_843630& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_843630* Clone();
};

struct Der_843940 : Mid_1948200 {
    Der_843940(const Der_843940& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_843940* Clone();
};

struct Der_843c50 : Mid_1948200 {
    Der_843c50(const Der_843c50& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_843c50* Clone();
};

struct Der_843ec0 : Mid_1948200 {
    Der_843ec0(const Der_843ec0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_843ec0* Clone();
};

struct Der_8441d0 : Mid_1948200 {
    Der_8441d0(const Der_8441d0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_8441d0* Clone();
};

struct Der_844470 : Mid_1948200 {
    Der_844470(const Der_844470& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_844470* Clone();
};

struct Der_844770 : Mid_1948200 {
    Der_844770(const Der_844770& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_844770* Clone();
};

struct Der_844a00 : Mid_1948200 {
    Der_844a00(const Der_844a00& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_844a00* Clone();
};

struct Der_844d00 : Mid_1948200 {
    Der_844d00(const Der_844d00& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_844d00* Clone();
};

struct Der_844f60 : Mid_1948200 {
    Der_844f60(const Der_844f60& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_844f60* Clone();
};

struct Der_845260 : Mid_1948200 {
    Der_845260(const Der_845260& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_845260* Clone();
};

struct Der_845510 : Mid_1948200 {
    Der_845510(const Der_845510& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_845510* Clone();
};

struct Der_845700 : Mid_1948200 {
    Der_845700(const Der_845700& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_845700* Clone();
};

struct Der_8459c0 : Mid_1948200 {
    Der_8459c0(const Der_8459c0& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_8459c0* Clone();
};

struct Der_845c10 : Mid_1948200 {
    Der_845c10(const Der_845c10& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_845c10* Clone();
};

struct Der_845f00 : Mid_1948200 {
    Der_845f00(const Der_845f00& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_845f00* Clone();
};

struct Der_846180 : Mid_1948200 {
    Der_846180(const Der_846180& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_846180* Clone();
};

struct Der_846490 : Mid_1948200 {
    Der_846490(const Der_846490& o) : Mid_1948200(o) {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
    Der_846490* Clone();
};

} // namespace CombatCloneFactory_02_ns
