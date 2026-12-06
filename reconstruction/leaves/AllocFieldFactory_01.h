// Source exposure: binary-analysis
// AllocFieldFactory_01: GUESS(low); standin AllocField EH shard
#pragma once

#include <cstddef>
#include <cstdint>

struct AllocFieldFactory_01 {};

namespace AllocFieldFactory_01_ns {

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

struct Src_14 {
    std::uint8_t unk00[0x14];
    std::uint32_t field;
};

struct Obj_4db6f0 {
    std::uint8_t body[0x78];
    explicit Obj_4db6f0(std::uint32_t v);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_4db6f0* Make_4db6f0(void*, Src_14* src);

} // namespace AllocFieldFactory_01_ns
