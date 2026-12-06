// Source exposure: binary-analysis
// AllocPtrArgFactory_02: GUESS(low); standin AllocPtrArg1 EH shard
#pragma once

#include <cstddef>
#include <cstdint>

struct AllocPtrArgFactory_02 {};

namespace AllocPtrArgFactory_02_ns {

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

struct Obj_8417f0 {
    std::uint8_t body[0x20];
    explicit Obj_8417f0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_8417f0* Make_8417f0(void* arg);

struct Obj_841ad0 {
    std::uint8_t body[0x20];
    explicit Obj_841ad0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_841ad0* Make_841ad0(void* arg);

struct Obj_841da0 {
    std::uint8_t body[0x20];
    explicit Obj_841da0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_841da0* Make_841da0(void* arg);

struct Obj_842080 {
    std::uint8_t body[0x20];
    explicit Obj_842080(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_842080* Make_842080(void* arg);

struct Obj_842320 {
    std::uint8_t body[0x20];
    explicit Obj_842320(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_842320* Make_842320(void* arg);

struct Obj_842630 {
    std::uint8_t body[0x20];
    explicit Obj_842630(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_842630* Make_842630(void* arg);

struct Obj_842920 {
    std::uint8_t body[0x20];
    explicit Obj_842920(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_842920* Make_842920(void* arg);

struct Obj_842be0 {
    std::uint8_t body[0x20];
    explicit Obj_842be0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_842be0* Make_842be0(void* arg);

struct Obj_842ee0 {
    std::uint8_t body[0x20];
    explicit Obj_842ee0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_842ee0* Make_842ee0(void* arg);

struct Obj_843140 {
    std::uint8_t body[0x20];
    explicit Obj_843140(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_843140* Make_843140(void* arg);

struct Obj_8433b0 {
    std::uint8_t body[0x20];
    explicit Obj_8433b0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_8433b0* Make_8433b0(void* arg);

struct Obj_8435b0 {
    std::uint8_t body[0x20];
    explicit Obj_8435b0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_8435b0* Make_8435b0(void* arg);

struct Obj_8438b0 {
    std::uint8_t body[0x20];
    explicit Obj_8438b0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_8438b0* Make_8438b0(void* arg);

struct Obj_843ba0 {
    std::uint8_t body[0x20];
    explicit Obj_843ba0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_843ba0* Make_843ba0(void* arg);

struct Obj_843e30 {
    std::uint8_t body[0x20];
    explicit Obj_843e30(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_843e30* Make_843e30(void* arg);

struct Obj_844140 {
    std::uint8_t body[0x20];
    explicit Obj_844140(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_844140* Make_844140(void* arg);

struct Obj_8443e0 {
    std::uint8_t body[0x20];
    explicit Obj_8443e0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_8443e0* Make_8443e0(void* arg);

struct Obj_8446f0 {
    std::uint8_t body[0x20];
    explicit Obj_8446f0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_8446f0* Make_8446f0(void* arg);

struct Obj_844980 {
    std::uint8_t body[0x20];
    explicit Obj_844980(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_844980* Make_844980(void* arg);

struct Obj_844c80 {
    std::uint8_t body[0x20];
    explicit Obj_844c80(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_844c80* Make_844c80(void* arg);

struct Obj_844ee0 {
    std::uint8_t body[0x20];
    explicit Obj_844ee0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_844ee0* Make_844ee0(void* arg);

struct Obj_8451e0 {
    std::uint8_t body[0x20];
    explicit Obj_8451e0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_8451e0* Make_8451e0(void* arg);

struct Obj_845480 {
    std::uint8_t body[0x20];
    explicit Obj_845480(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_845480* Make_845480(void* arg);

struct Obj_845670 {
    std::uint8_t body[0x20];
    explicit Obj_845670(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_845670* Make_845670(void* arg);

struct Obj_845900 {
    std::uint8_t body[0x20];
    explicit Obj_845900(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_845900* Make_845900(void* arg);

struct Obj_845b80 {
    std::uint8_t body[0x20];
    explicit Obj_845b80(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_845b80* Make_845b80(void* arg);

struct Obj_845e70 {
    std::uint8_t body[0x20];
    explicit Obj_845e70(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_845e70* Make_845e70(void* arg);

struct Obj_8460f0 {
    std::uint8_t body[0x20];
    explicit Obj_8460f0(void* arg);
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Obj_8460f0* Make_8460f0(void* arg);

} // namespace AllocPtrArgFactory_02_ns
