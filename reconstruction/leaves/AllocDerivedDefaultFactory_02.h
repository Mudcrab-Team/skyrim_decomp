// Source exposure: binary-analysis
// AllocDerivedDefaultFactory_02: GUESS(low); standin AllocDer0 EH shard
#pragma once

#include <cstddef>
#include <cstdint>

struct AllocDerivedDefaultFactory_02 {};

namespace AllocDerivedDefaultFactory_02_ns {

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

struct Base_491190 {
    std::uint8_t unk08[0x30];
    Base_491190();
    virtual ~Base_491190();
};
struct Der_491190 : Base_491190 {
    Der_491190() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_491190* Make_491190(void*);

struct Base_4943b0 {
    std::uint8_t unk08[0x30];
    Base_4943b0();
    virtual ~Base_4943b0();
};
struct Der_4943b0 : Base_4943b0 {
    Der_4943b0() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_4943b0* Make_4943b0(void*);

struct Base_494950 {
    std::uint8_t unk08[0x30];
    Base_494950();
    virtual ~Base_494950();
};
struct Der_494950 : Base_494950 {
    Der_494950() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_494950* Make_494950(void*);

struct Base_4962a0 {
    std::uint8_t unk08[0x30];
    Base_4962a0();
    virtual ~Base_4962a0();
};
struct Der_4962a0 : Base_4962a0 {
    Der_4962a0() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_4962a0* Make_4962a0(void*);

struct Base_4e3100 {
    std::uint8_t unk08[0xf8];
    Base_4e3100();
    virtual ~Base_4e3100();
};
struct Der_4e3100 : Base_4e3100 {
    Der_4e3100() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_4e3100* Make_4e3100(void*);

struct Base_4f7720 {
    std::uint8_t unk08[0x120];
    Base_4f7720();
    virtual ~Base_4f7720();
};
struct Der_4f7720 : Base_4f7720 {
    Der_4f7720() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_4f7720* Make_4f7720(void*);

struct Base_8cbfa0 {
    std::uint8_t unk08[0x40];
    Base_8cbfa0();
    virtual ~Base_8cbfa0();
};
struct Der_8cbfa0 : Base_8cbfa0 {
    Der_8cbfa0() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_8cbfa0* Make_8cbfa0(void*);

struct Base_cd6310 {
    std::uint8_t unk08[0x10];
    Base_cd6310();
    virtual ~Base_cd6310();
};
struct Der_cd6310 : Base_cd6310 {
    Der_cd6310() {}
    void* operator new(std::size_t sz) { return GameAlloc(sz); }
};
Der_cd6310* Make_cd6310(void*);

} // namespace AllocDerivedDefaultFactory_02_ns
