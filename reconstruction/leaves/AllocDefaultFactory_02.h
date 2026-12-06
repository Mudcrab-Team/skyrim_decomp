// Source exposure: binary-analysis
// AllocDefaultFactory_02: GUESS(low); standin AllocObj0 EH shard
#pragma once

#include <cstddef>
#include <cstdint>

struct AllocDefaultFactory_02 {};

namespace AllocDefaultFactory_02_ns {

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

struct Obj_7a8e80 {
    std::uint8_t body[0xc0];
    Obj_7a8e80();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_7a8e80* Make_7a8e80(void*);

} // namespace AllocDefaultFactory_02_ns
