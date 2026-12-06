// Source exposure: binary-analysis
// BSTSmallArrayReserve_03: GUESS(low); standin BSTSmallArray::Reserve EH shard
#pragma once

#include <cstdint>

struct BSTSmallArrayReserve_03 {};

namespace BSTSmallArrayReserve_03_ns {

struct SmallFunctor_17eab50_17ba60 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_17eab50_17ba60() {}
    void* array;
    explicit SmallFunctor_17eab50_17ba60(void* o) : array(o) {}
};

struct SmallFunctor_197a960_9557c0 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_197a960_9557c0() {}
    void* array;
    explicit SmallFunctor_197a960_9557c0(void* o) : array(o) {}
};

struct SmallFunctor_1acab08_123dd00 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_1acab08_123dd00() {}
    void* array;
    explicit SmallFunctor_1acab08_123dd00(void* o) : array(o) {}
};

struct SmallFunctor_18c03e8_438df0 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_18c03e8_438df0() {}
    void* array;
    explicit SmallFunctor_18c03e8_438df0(void* o) : array(o) {}
};

struct SmallFunctor_17efb18_19ab40 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_17efb18_19ab40() {}
    void* array;
    explicit SmallFunctor_17efb18_19ab40(void* o) : array(o) {}
};

struct SmallFunctor_192fba8_7a1cc0 {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~SmallFunctor_192fba8_7a1cc0() {}
    void* array;
    explicit SmallFunctor_192fba8_7a1cc0(void* o) : array(o) {}
};

struct ArrayBase {
    unsigned size;
    unsigned Reserve(SmallFunctor_17eab50_17ba60&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_17efb18_19ab40&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_18c03e8_438df0&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_192fba8_7a1cc0&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_197a960_9557c0&&, unsigned, unsigned);
    unsigned Reserve(SmallFunctor_1acab08_123dd00&&, unsigned, unsigned);
};

struct SmallArr_1216e60 {
    unsigned capAndFlag;
    std::uint8_t buf[0x14];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_121d4d0 {
    unsigned capAndFlag;
    std::uint8_t buf[0x2c];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_123e520 {
    unsigned capAndFlag;
    std::uint8_t buf[0x64];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_12454d0 {
    unsigned capAndFlag;
    std::uint8_t buf[0xc];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_124abf0 {
    unsigned capAndFlag;
    std::uint8_t buf[0x2a4];
    ArrayBase base;
    unsigned ReserveOne();
};

struct SmallArr_14a1620 {
    unsigned capAndFlag;
    std::uint8_t buf[0x34];
    ArrayBase base;
    unsigned ReserveOne();
};

} // namespace BSTSmallArrayReserve_03_ns
