// Source exposure: binary-analysis
// AllocPtrArgFactory_01: GUESS(low); standin AllocPtrArg1 EH shard
#pragma once

#include <cstddef>
#include <cstdint>

struct AllocPtrArgFactory_01 {};

namespace AllocPtrArgFactory_01_ns {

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

struct Obj_583c20 {
    std::uint8_t body[0x38];
    explicit Obj_583c20(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_583c20* Make_583c20(void* arg);

struct Obj_83c7a0 {
    std::uint8_t body[0x20];
    explicit Obj_83c7a0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_83c7a0* Make_83c7a0(void* arg);

struct Obj_83c9b0 {
    std::uint8_t body[0x20];
    explicit Obj_83c9b0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_83c9b0* Make_83c9b0(void* arg);

struct Obj_83ccc0 {
    std::uint8_t body[0x20];
    explicit Obj_83ccc0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_83ccc0* Make_83ccc0(void* arg);

struct Obj_83cfd0 {
    std::uint8_t body[0x20];
    explicit Obj_83cfd0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_83cfd0* Make_83cfd0(void* arg);

struct Obj_83d270 {
    std::uint8_t body[0x20];
    explicit Obj_83d270(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_83d270* Make_83d270(void* arg);

struct Obj_83d580 {
    std::uint8_t body[0x20];
    explicit Obj_83d580(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_83d580* Make_83d580(void* arg);

struct Obj_83d820 {
    std::uint8_t body[0x20];
    explicit Obj_83d820(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_83d820* Make_83d820(void* arg);

struct Obj_83db00 {
    std::uint8_t body[0x20];
    explicit Obj_83db00(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_83db00* Make_83db00(void* arg);

struct Obj_83dda0 {
    std::uint8_t body[0x20];
    explicit Obj_83dda0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_83dda0* Make_83dda0(void* arg);

struct Obj_83e120 {
    std::uint8_t body[0x30];
    explicit Obj_83e120(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_83e120* Make_83e120(void* arg);

struct Obj_83e4a0 {
    std::uint8_t body[0x30];
    explicit Obj_83e4a0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_83e4a0* Make_83e4a0(void* arg);

struct Obj_83e7b0 {
    std::uint8_t body[0x30];
    explicit Obj_83e7b0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_83e7b0* Make_83e7b0(void* arg);

struct Obj_83eaa0 {
    std::uint8_t body[0x30];
    explicit Obj_83eaa0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_83eaa0* Make_83eaa0(void* arg);

struct Obj_83ed20 {
    std::uint8_t body[0x30];
    explicit Obj_83ed20(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_83ed20* Make_83ed20(void* arg);

struct Obj_83f070 {
    std::uint8_t body[0x20];
    explicit Obj_83f070(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_83f070* Make_83f070(void* arg);

struct Obj_83f390 {
    std::uint8_t body[0x20];
    explicit Obj_83f390(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_83f390* Make_83f390(void* arg);

struct Obj_83f720 {
    std::uint8_t body[0x20];
    explicit Obj_83f720(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_83f720* Make_83f720(void* arg);

struct Obj_83fa10 {
    std::uint8_t body[0x20];
    explicit Obj_83fa10(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_83fa10* Make_83fa10(void* arg);

struct Obj_83fda0 {
    std::uint8_t body[0x20];
    explicit Obj_83fda0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_83fda0* Make_83fda0(void* arg);

struct Obj_840160 {
    std::uint8_t body[0x20];
    explicit Obj_840160(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_840160* Make_840160(void* arg);

struct Obj_840440 {
    std::uint8_t body[0x20];
    explicit Obj_840440(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_840440* Make_840440(void* arg);

struct Obj_840750 {
    std::uint8_t body[0x20];
    explicit Obj_840750(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_840750* Make_840750(void* arg);

struct Obj_8409f0 {
    std::uint8_t body[0x20];
    explicit Obj_8409f0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_8409f0* Make_8409f0(void* arg);

struct Obj_840d40 {
    std::uint8_t body[0x20];
    explicit Obj_840d40(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_840d40* Make_840d40(void* arg);

struct Obj_841050 {
    std::uint8_t body[0x20];
    explicit Obj_841050(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_841050* Make_841050(void* arg);

struct Obj_8412a0 {
    std::uint8_t body[0x20];
    explicit Obj_8412a0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_8412a0* Make_8412a0(void* arg);

struct Obj_841550 {
    std::uint8_t body[0x20];
    explicit Obj_841550(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_841550* Make_841550(void* arg);

} // namespace AllocPtrArgFactory_01_ns
