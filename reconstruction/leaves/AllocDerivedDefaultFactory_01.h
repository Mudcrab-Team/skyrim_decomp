// Source exposure: binary-analysis
// AllocDerivedDefaultFactory_01: GUESS(low); standin AllocDer0 EH shard
#pragma once

#include <cstddef>
#include <cstdint>

struct AllocDerivedDefaultFactory_01 {};

namespace AllocDerivedDefaultFactory_01_ns {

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

struct Base_45a170 {
    std::uint8_t unk08[0x28];
    Base_45a170();
    virtual ~Base_45a170();
};
struct Der_45a170 : Base_45a170 {
    Der_45a170() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_45a170* Make_45a170(void*);

struct Base_45a380 {
    std::uint8_t unk08[0x28];
    Base_45a380();
    virtual ~Base_45a380();
};
struct Der_45a380 : Base_45a380 {
    Der_45a380() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_45a380* Make_45a380(void*);

struct Base_4619d0 {
    std::uint8_t unk08[0x30];
    Base_4619d0();
    virtual ~Base_4619d0();
};
struct Der_4619d0 : Base_4619d0 {
    Der_4619d0() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_4619d0* Make_4619d0(void*);

struct Base_4625f0 {
    std::uint8_t unk08[0x30];
    Base_4625f0();
    virtual ~Base_4625f0();
};
struct Der_4625f0 : Base_4625f0 {
    Der_4625f0() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_4625f0* Make_4625f0(void*);

struct Base_4644a0 {
    std::uint8_t unk08[0x30];
    Base_4644a0();
    virtual ~Base_4644a0();
};
struct Der_4644a0 : Base_4644a0 {
    Der_4644a0() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_4644a0* Make_4644a0(void*);

struct Base_465260 {
    std::uint8_t unk08[0x30];
    Base_465260();
    virtual ~Base_465260();
};
struct Der_465260 : Base_465260 {
    Der_465260() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_465260* Make_465260(void*);

struct Base_467f10 {
    std::uint8_t unk08[0x30];
    Base_467f10();
    virtual ~Base_467f10();
};
struct Der_467f10 : Base_467f10 {
    Der_467f10() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_467f10* Make_467f10(void*);

struct Base_469590 {
    std::uint8_t unk08[0x30];
    Base_469590();
    virtual ~Base_469590();
};
struct Der_469590 : Base_469590 {
    Der_469590() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_469590* Make_469590(void*);

struct Base_46d330 {
    std::uint8_t unk08[0x30];
    Base_46d330();
    virtual ~Base_46d330();
};
struct Der_46d330 : Base_46d330 {
    Der_46d330() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_46d330* Make_46d330(void*);

struct Base_46e7f0 {
    std::uint8_t unk08[0x30];
    Base_46e7f0();
    virtual ~Base_46e7f0();
};
struct Der_46e7f0 : Base_46e7f0 {
    Der_46e7f0() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_46e7f0* Make_46e7f0(void*);

struct Base_472790 {
    std::uint8_t unk08[0x30];
    Base_472790();
    virtual ~Base_472790();
};
struct Der_472790 : Base_472790 {
    Der_472790() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_472790* Make_472790(void*);

struct Base_4731a0 {
    std::uint8_t unk08[0x30];
    Base_4731a0();
    virtual ~Base_4731a0();
};
struct Der_4731a0 : Base_4731a0 {
    Der_4731a0() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_4731a0* Make_4731a0(void*);

struct Base_473f60 {
    std::uint8_t unk08[0x30];
    Base_473f60();
    virtual ~Base_473f60();
};
struct Der_473f60 : Base_473f60 {
    Der_473f60() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_473f60* Make_473f60(void*);

struct Base_4746d0 {
    std::uint8_t unk08[0x30];
    Base_4746d0();
    virtual ~Base_4746d0();
};
struct Der_4746d0 : Base_4746d0 {
    Der_4746d0() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_4746d0* Make_4746d0(void*);

struct Base_475c30 {
    std::uint8_t unk08[0x30];
    Base_475c30();
    virtual ~Base_475c30();
};
struct Der_475c30 : Base_475c30 {
    Der_475c30() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_475c30* Make_475c30(void*);

struct Base_4768b0 {
    std::uint8_t unk08[0x30];
    Base_4768b0();
    virtual ~Base_4768b0();
};
struct Der_4768b0 : Base_4768b0 {
    Der_4768b0() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_4768b0* Make_4768b0(void*);

struct Base_477a30 {
    std::uint8_t unk08[0x30];
    Base_477a30();
    virtual ~Base_477a30();
};
struct Der_477a30 : Base_477a30 {
    Der_477a30() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_477a30* Make_477a30(void*);

struct Base_477ab0 {
    std::uint8_t unk08[0x30];
    Base_477ab0();
    virtual ~Base_477ab0();
};
struct Der_477ab0 : Base_477ab0 {
    Der_477ab0() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_477ab0* Make_477ab0(void*);

struct Base_479170 {
    std::uint8_t unk08[0x30];
    Base_479170();
    virtual ~Base_479170();
};
struct Der_479170 : Base_479170 {
    Der_479170() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_479170* Make_479170(void*);

struct Base_47cb30 {
    std::uint8_t unk08[0x30];
    Base_47cb30();
    virtual ~Base_47cb30();
};
struct Der_47cb30 : Base_47cb30 {
    Der_47cb30() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_47cb30* Make_47cb30(void*);

struct Base_47d370 {
    std::uint8_t unk08[0x30];
    Base_47d370();
    virtual ~Base_47d370();
};
struct Der_47d370 : Base_47d370 {
    Der_47d370() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_47d370* Make_47d370(void*);

struct Base_482d70 {
    std::uint8_t unk08[0x30];
    Base_482d70();
    virtual ~Base_482d70();
};
struct Der_482d70 : Base_482d70 {
    Der_482d70() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_482d70* Make_482d70(void*);

struct Base_4836b0 {
    std::uint8_t unk08[0x30];
    Base_4836b0();
    virtual ~Base_4836b0();
};
struct Der_4836b0 : Base_4836b0 {
    Der_4836b0() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_4836b0* Make_4836b0(void*);

struct Base_485510 {
    std::uint8_t unk08[0x30];
    Base_485510();
    virtual ~Base_485510();
};
struct Der_485510 : Base_485510 {
    Der_485510() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_485510* Make_485510(void*);

struct Base_487d30 {
    std::uint8_t unk08[0x30];
    Base_487d30();
    virtual ~Base_487d30();
};
struct Der_487d30 : Base_487d30 {
    Der_487d30() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_487d30* Make_487d30(void*);

struct Base_487db0 {
    std::uint8_t unk08[0x30];
    Base_487db0();
    virtual ~Base_487db0();
};
struct Der_487db0 : Base_487db0 {
    Der_487db0() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_487db0* Make_487db0(void*);

struct Base_48a0b0 {
    std::uint8_t unk08[0x30];
    Base_48a0b0();
    virtual ~Base_48a0b0();
};
struct Der_48a0b0 : Base_48a0b0 {
    Der_48a0b0() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_48a0b0* Make_48a0b0(void*);

struct Base_48eca0 {
    std::uint8_t unk08[0x30];
    Base_48eca0();
    virtual ~Base_48eca0();
};
struct Der_48eca0 : Base_48eca0 {
    Der_48eca0() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_48eca0* Make_48eca0(void*);

} // namespace AllocDerivedDefaultFactory_01_ns
