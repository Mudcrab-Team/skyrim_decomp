// Source exposure: binary-analysis
// BSTSmallArrayReserve_01: GUESS(low); standin BSTSmallArray::Reserve EH shard
#pragma once

#include <cstdint>

struct BSTSmallArrayReserve_01 {};

namespace BSTSmallArrayReserve_01_ns {

struct SmallFunctor_17eab50_17ba60 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_17eab50_17ba60() {}
    void* array;
    explicit SmallFunctor_17eab50_17ba60(void* o) : array(o) {}
};

struct SmallFunctor_17efb18_19ab40 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_17efb18_19ab40() {}
    void* array;
    explicit SmallFunctor_17efb18_19ab40(void* o) : array(o) {}
};

struct SmallFunctor_17f8c68_1de310 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_17f8c68_1de310() {}
    void* array;
    explicit SmallFunctor_17f8c68_1de310(void* o) : array(o) {}
};

struct SmallFunctor_17ff7a0_20ab40 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_17ff7a0_20ab40() {}
    void* array;
    explicit SmallFunctor_17ff7a0_20ab40(void* o) : array(o) {}
};

struct SmallFunctor_1835d38_32c820 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_1835d38_32c820() {}
    void* array;
    explicit SmallFunctor_1835d38_32c820(void* o) : array(o) {}
};

struct SmallFunctor_18de258_4e9280 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_18de258_4e9280() {}
    void* array;
    explicit SmallFunctor_18de258_4e9280(void* o) : array(o) {}
};

struct SmallFunctor_18de280_4e9290 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_18de280_4e9290() {}
    void* array;
    explicit SmallFunctor_18de280_4e9290(void* o) : array(o) {}
};

struct SmallFunctor_18defb8_4f3760 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_18defb8_4f3760() {}
    void* array;
    explicit SmallFunctor_18defb8_4f3760(void* o) : array(o) {}
};

struct SmallFunctor_18e4030_5243b0 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_18e4030_5243b0() {}
    void* array;
    explicit SmallFunctor_18e4030_5243b0(void* o) : array(o) {}
};

struct SmallFunctor_18eaa78_551490 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_18eaa78_551490() {}
    void* array;
    explicit SmallFunctor_18eaa78_551490(void* o) : array(o) {}
};

struct SmallFunctor_191c780_6ba6d0 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_191c780_6ba6d0() {}
    void* array;
    explicit SmallFunctor_191c780_6ba6d0(void* o) : array(o) {}
};

struct SmallFunctor_192fb58_7a1ca0 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_192fb58_7a1ca0() {}
    void* array;
    explicit SmallFunctor_192fb58_7a1ca0(void* o) : array(o) {}
};

struct SmallFunctor_192fbd0_7a1cb0 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_192fbd0_7a1cb0() {}
    void* array;
    explicit SmallFunctor_192fbd0_7a1cb0(void* o) : array(o) {}
};

struct ArrayBase {
    unsigned size;
    unsigned Reserve(SmallFunctor_17eab50_17ba60&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_17efb18_19ab40&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_17f8c68_1de310&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_17ff7a0_20ab40&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_1835d38_32c820&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_18de258_4e9280&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_18de280_4e9290&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_18defb8_4f3760&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_18e4030_5243b0&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_18eaa78_551490&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_191c780_6ba6d0&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_192fb58_7a1ca0&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_192fbd0_7a1cb0&&, unsigned, unsigned);
};

struct SmallArr_17e350 {
    unsigned capAndFlag;
    std::uint8_t buf[0x14];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_17e390 {
    unsigned capAndFlag;
    std::uint8_t buf[0x14];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_19c580 {
    unsigned capAndFlag;
    std::uint8_t buf[0x2a4];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_1de510 {
    unsigned capAndFlag;
    std::uint8_t buf[0x404];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_20b830 {
    unsigned capAndFlag;
    std::uint8_t buf[0x24];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_25d830 {
    unsigned capAndFlag;
    std::uint8_t buf[0x14];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_32ca30 {
    unsigned capAndFlag;
    std::uint8_t buf[0xc];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_42c0a0 {
    unsigned capAndFlag;
    std::uint8_t buf[0x24];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_4e9e30 {
    unsigned capAndFlag;
    std::uint8_t buf[0x1c];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_4e9ef0 {
    unsigned capAndFlag;
    std::uint8_t buf[0x44];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_4ec5f0 {
    unsigned capAndFlag;
    std::uint8_t buf[0x1c];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_4f39d0 {
    unsigned capAndFlag;
    std::uint8_t buf[0x74];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_524500 {
    unsigned capAndFlag;
    std::uint8_t buf[0x74];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_527ca0 {
    unsigned capAndFlag;
    std::uint8_t buf[0x14];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_551b00 {
    unsigned capAndFlag;
    std::uint8_t buf[0x4c];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_551b80 {
    unsigned capAndFlag;
    std::uint8_t buf[0xc];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_5eb190 {
    unsigned capAndFlag;
    std::uint8_t buf[0x14];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_6bd4c0 {
    unsigned capAndFlag;
    std::uint8_t buf[0xf4];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_71d430 {
    unsigned capAndFlag;
    std::uint8_t buf[0xc];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_76a400 {
    unsigned capAndFlag;
    std::uint8_t buf[0x24];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_76a4c0 {
    unsigned capAndFlag;
    std::uint8_t buf[0x24];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_7a22b0 {
    unsigned capAndFlag;
    std::uint8_t buf[0x104];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_7a2300 {
    unsigned capAndFlag;
    std::uint8_t buf[0x404];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_7a2350 {
    unsigned capAndFlag;
    std::uint8_t buf[0x14];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_7a2390 {
    unsigned capAndFlag;
    std::uint8_t buf[0x104];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_7a23e0 {
    unsigned capAndFlag;
    std::uint8_t buf[0x1c];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_7a2420 {
    unsigned capAndFlag;
    std::uint8_t buf[0x24];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_7a2460 {
    unsigned capAndFlag;
    std::uint8_t buf[0x2c];
    ArrayBase base;
    unsigned ReserveOne();
};

} // namespace BSTSmallArrayReserve_01_ns
