// Source exposure: binary-analysis
// AllocDefaultFactory_01: GUESS(low); standin AllocObj0 EH shard
#pragma once

#include <cstddef>
#include <cstdint>

struct AllocDefaultFactory_01 {};

namespace AllocDefaultFactory_01_ns {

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

struct Obj_29edd0 {
    std::uint8_t body[0x48];
    Obj_29edd0();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_29edd0* Make_29edd0(void*);

struct Obj_2a6840 {
    std::uint8_t body[0x2e0];
    Obj_2a6840();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_2a6840* Make_2a6840(void*);

struct Obj_2b7650 {
    std::uint8_t body[0x148];
    Obj_2b7650();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_2b7650* Make_2b7650(void*);

struct Obj_459580 {
    std::uint8_t body[0x20];
    Obj_459580();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_459580* Make_459580(void*);

struct Obj_4595e0 {
    std::uint8_t body[0x38];
    Obj_4595e0();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_4595e0* Make_4595e0(void*);

struct Obj_459640 {
    std::uint8_t body[0x20];
    Obj_459640();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_459640* Make_459640(void*);

struct Obj_4596a0 {
    std::uint8_t body[0x48];
    Obj_4596a0();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_4596a0* Make_4596a0(void*);

struct Obj_459700 {
    std::uint8_t body[0x38];
    Obj_459700();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_459700* Make_459700(void*);

struct Obj_459760 {
    std::uint8_t body[0x48];
    Obj_459760();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_459760* Make_459760(void*);

struct Obj_459920 {
    std::uint8_t body[0x40];
    Obj_459920();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_459920* Make_459920(void*);

struct Obj_4599f0 {
    std::uint8_t body[0x70];
    Obj_4599f0();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_4599f0* Make_4599f0(void*);

struct Obj_459a50 {
    std::uint8_t body[0x20];
    Obj_459a50();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_459a50* Make_459a50(void*);

struct Obj_459ab0 {
    std::uint8_t body[0x48];
    Obj_459ab0();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_459ab0* Make_459ab0(void*);

struct Obj_459be0 {
    std::uint8_t body[0x20];
    Obj_459be0();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_459be0* Make_459be0(void*);

struct Obj_459cb0 {
    std::uint8_t body[0x18];
    Obj_459cb0();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_459cb0* Make_459cb0(void*);

struct Obj_459d10 {
    std::uint8_t body[0x20];
    Obj_459d10();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_459d10* Make_459d10(void*);

struct Obj_459d70 {
    std::uint8_t body[0x58];
    Obj_459d70();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_459d70* Make_459d70(void*);

struct Obj_459dd0 {
    std::uint8_t body[0xb8];
    Obj_459dd0();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_459dd0* Make_459dd0(void*);

struct Obj_459e90 {
    std::uint8_t body[0x48];
    Obj_459e90();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_459e90* Make_459e90(void*);

struct Obj_459ef0 {
    std::uint8_t body[0x28];
    Obj_459ef0();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_459ef0* Make_459ef0(void*);

struct Obj_459f50 {
    std::uint8_t body[0x28];
    Obj_459f50();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_459f50* Make_459f50(void*);

struct Obj_459fb0 {
    std::uint8_t body[0x18];
    Obj_459fb0();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_459fb0* Make_459fb0(void*);

struct Obj_45a470 {
    std::uint8_t body[0x30];
    Obj_45a470();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_45a470* Make_45a470(void*);

struct Obj_45a4d0 {
    std::uint8_t body[0x60];
    Obj_45a4d0();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_45a4d0* Make_45a4d0(void*);

struct Obj_45a530 {
    std::uint8_t body[0x40];
    Obj_45a530();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_45a530* Make_45a530(void*);

struct Obj_45a5f0 {
    std::uint8_t body[0x28];
    Obj_45a5f0();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_45a5f0* Make_45a5f0(void*);

struct Obj_496940 {
    std::uint8_t body[0xe0];
    Obj_496940();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_496940* Make_496940(void*);

struct Obj_5e2e20 {
    std::uint8_t body[0xa0];
    Obj_5e2e20();
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_5e2e20* Make_5e2e20(void*);

} // namespace AllocDefaultFactory_01_ns
