// Source exposure: binary-analysis
// BSTSmallArrayReserve_02: GUESS(low); standin BSTSmallArray::Reserve EH shard
#pragma once

#include <cstdint>

struct BSTSmallArrayReserve_02 {};

namespace BSTSmallArrayReserve_02_ns {

struct SmallFunctor_192fba8_7a1cc0 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_192fba8_7a1cc0() {}
    void* array;
    explicit SmallFunctor_192fba8_7a1cc0(void* o) : array(o) {}
};

struct SmallFunctor_192fb80_7a1cd0 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_192fb80_7a1cd0() {}
    void* array;
    explicit SmallFunctor_192fb80_7a1cd0(void* o) : array(o) {}
};

struct SmallFunctor_18de280_4e9290 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_18de280_4e9290() {}
    void* array;
    explicit SmallFunctor_18de280_4e9290(void* o) : array(o) {}
};

struct SmallFunctor_17eab50_17ba60 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_17eab50_17ba60() {}
    void* array;
    explicit SmallFunctor_17eab50_17ba60(void* o) : array(o) {}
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

struct SmallFunctor_192fb58_7a1ca0 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_192fb58_7a1ca0() {}
    void* array;
    explicit SmallFunctor_192fb58_7a1ca0(void* o) : array(o) {}
};

struct SmallFunctor_196dc48_8fc380 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_196dc48_8fc380() {}
    void* array;
    explicit SmallFunctor_196dc48_8fc380(void* o) : array(o) {}
};

struct SmallFunctor_1974168_91bcc0 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_1974168_91bcc0() {}
    void* array;
    explicit SmallFunctor_1974168_91bcc0(void* o) : array(o) {}
};

struct SmallFunctor_19779e0_93f630 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_19779e0_93f630() {}
    void* array;
    explicit SmallFunctor_19779e0_93f630(void* o) : array(o) {}
};

struct SmallFunctor_192fbd0_7a1cb0 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_192fbd0_7a1cb0() {}
    void* array;
    explicit SmallFunctor_192fbd0_7a1cb0(void* o) : array(o) {}
};

struct SmallFunctor_197a960_9557c0 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_197a960_9557c0() {}
    void* array;
    explicit SmallFunctor_197a960_9557c0(void* o) : array(o) {}
};

struct SmallFunctor_193be28_7dc700 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_193be28_7dc700() {}
    void* array;
    explicit SmallFunctor_193be28_7dc700(void* o) : array(o) {}
};

struct SmallFunctor_1abcd98_11c92f0 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_1abcd98_11c92f0() {}
    void* array;
    explicit SmallFunctor_1abcd98_11c92f0(void* o) : array(o) {}
};

struct ArrayBase {
    unsigned size;
    unsigned Reserve(SmallFunctor_17eab50_17ba60&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_17f8c68_1de310&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_17ff7a0_20ab40&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_18de280_4e9290&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_192fb58_7a1ca0&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_192fb80_7a1cd0&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_192fba8_7a1cc0&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_192fbd0_7a1cb0&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_193be28_7dc700&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_196dc48_8fc380&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_1974168_91bcc0&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_19779e0_93f630&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_197a960_9557c0&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_1abcd98_11c92f0&&, unsigned, unsigned);
};

struct SmallArr_7a24a0 {
    unsigned capAndFlag;
    std::uint8_t buf[0x34];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_7a24e0 {
    unsigned capAndFlag;
    std::uint8_t buf[0x3c];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_7a2520 {
    unsigned capAndFlag;
    std::uint8_t buf[0x44];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_7a5350 {
    unsigned capAndFlag;
    std::uint8_t buf[0x14];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_854c50 {
    unsigned capAndFlag;
    std::uint8_t buf[0x404];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_863260 {
    unsigned capAndFlag;
    std::uint8_t buf[0x404];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_873d40 {
    unsigned capAndFlag;
    std::uint8_t buf[0x24];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_873d80 {
    unsigned capAndFlag;
    std::uint8_t buf[0x104];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_8afef0 {
    unsigned capAndFlag;
    std::uint8_t buf[0x404];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_8ba500 {
    unsigned capAndFlag;
    std::uint8_t buf[0x404];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_8fc7b0 {
    unsigned capAndFlag;
    std::uint8_t buf[0x6c];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_91e980 {
    unsigned capAndFlag;
    std::uint8_t buf[0x14];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_91e9c0 {
    unsigned capAndFlag;
    std::uint8_t buf[0x14];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_93f860 {
    unsigned capAndFlag;
    std::uint8_t buf[0xe4];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_946610 {
    unsigned capAndFlag;
    std::uint8_t buf[0x2c];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_9568f0 {
    unsigned capAndFlag;
    std::uint8_t buf[0x2c];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_bc75c0 {
    unsigned capAndFlag;
    std::uint8_t buf[0x24];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_cd2e20 {
    unsigned capAndFlag;
    std::uint8_t buf[0x24];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_cdc920 {
    unsigned capAndFlag;
    std::uint8_t buf[0x24];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_cdc960 {
    unsigned capAndFlag;
    std::uint8_t buf[0x2c];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_ce3070 {
    unsigned capAndFlag;
    std::uint8_t buf[0x14];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_ee9780 {
    unsigned capAndFlag;
    std::uint8_t buf[0x24];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_fc8150 {
    unsigned capAndFlag;
    std::uint8_t buf[0x2c];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_fd7b30 {
    unsigned capAndFlag;
    std::uint8_t buf[0x24];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_1099690 {
    unsigned capAndFlag;
    std::uint8_t buf[0xa4];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_11c9b00 {
    unsigned capAndFlag;
    std::uint8_t buf[0xb4];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_11f7b20 {
    unsigned capAndFlag;
    std::uint8_t buf[0x14];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_1216d90 {
    unsigned capAndFlag;
    std::uint8_t buf[0xb4];
    ArrayBase base;
    unsigned ReserveOne();
};

} // namespace BSTSmallArrayReserve_02_ns
