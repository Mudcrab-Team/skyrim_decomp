// Source exposure: binary-analysis
// AllocPtrArgFactory_03: GUESS(low); standin AllocPtrArg1 EH shard
#pragma once

#include <cstddef>
#include <cstdint>

struct AllocPtrArgFactory_03 {};

namespace AllocPtrArgFactory_03_ns {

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

struct Obj_846400 {
    std::uint8_t body[0x20];
    explicit Obj_846400(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_846400* Make_846400(void* arg);

struct Obj_846710 {
    std::uint8_t body[0x20];
    explicit Obj_846710(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_846710* Make_846710(void* arg);

struct Obj_846980 {
    std::uint8_t body[0x20];
    explicit Obj_846980(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_846980* Make_846980(void* arg);

struct Obj_846c90 {
    std::uint8_t body[0x20];
    explicit Obj_846c90(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_846c90* Make_846c90(void* arg);

struct Obj_846f30 {
    std::uint8_t body[0x30];
    explicit Obj_846f30(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_846f30* Make_846f30(void* arg);

struct Obj_847270 {
    std::uint8_t body[0x30];
    explicit Obj_847270(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_847270* Make_847270(void* arg);

struct Obj_847540 {
    std::uint8_t body[0x30];
    explicit Obj_847540(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_847540* Make_847540(void* arg);

struct Obj_8477c0 {
    std::uint8_t body[0x30];
    explicit Obj_8477c0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_8477c0* Make_8477c0(void* arg);

struct Obj_847a00 {
    std::uint8_t body[0x30];
    explicit Obj_847a00(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_847a00* Make_847a00(void* arg);

struct Obj_847d40 {
    std::uint8_t body[0x28];
    explicit Obj_847d40(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_847d40* Make_847d40(void* arg);

struct Obj_848050 {
    std::uint8_t body[0x28];
    explicit Obj_848050(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_848050* Make_848050(void* arg);

struct Obj_8482f0 {
    std::uint8_t body[0x28];
    explicit Obj_8482f0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_8482f0* Make_8482f0(void* arg);

struct Obj_848600 {
    std::uint8_t body[0x28];
    explicit Obj_848600(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_848600* Make_848600(void* arg);

struct Obj_848870 {
    std::uint8_t body[0x28];
    explicit Obj_848870(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_848870* Make_848870(void* arg);

struct Obj_848bb0 {
    std::uint8_t body[0x30];
    explicit Obj_848bb0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_848bb0* Make_848bb0(void* arg);

struct Obj_848df0 {
    std::uint8_t body[0x30];
    explicit Obj_848df0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_848df0* Make_848df0(void* arg);

struct Obj_8490d0 {
    std::uint8_t body[0x30];
    explicit Obj_8490d0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_8490d0* Make_8490d0(void* arg);

struct Obj_8493b0 {
    std::uint8_t body[0x30];
    explicit Obj_8493b0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_8493b0* Make_8493b0(void* arg);

struct Obj_849620 {
    std::uint8_t body[0x30];
    explicit Obj_849620(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_849620* Make_849620(void* arg);

} // namespace AllocPtrArgFactory_03_ns
