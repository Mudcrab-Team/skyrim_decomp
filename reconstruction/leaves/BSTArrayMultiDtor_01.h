// Source exposure: binary-analysis
// BSTArrayMultiDtor_01: GUESS(low); standin BSTArrayDtor EH shard
#pragma once

#include <cstddef>
#include <cstdint>

struct BSTArrayMultiDtor_01 {};

namespace BSTArrayMultiDtor_01_ns {

struct BSTArrayHeapAllocator {
    void* data;
    std::uint32_t capacity;
    void Deallocate();
    ~BSTArrayHeapAllocator();
};
struct BSTArrayBase {
    std::uint32_t size;
    ~BSTArrayBase();
};
struct BSTArrayTrivial {
    BSTArrayHeapAllocator alloc;
    BSTArrayBase base;
    ~BSTArrayTrivial() {
        if (alloc.data) {
            alloc.Deallocate();
            base.size = 0;
        }
    }
};

struct Holder_1b2cb0 {
    BSTArrayTrivial a0;
    ~Holder_1b2cb0();
};

struct Holder_5226c0 {
    BSTArrayTrivial a0;
    ~Holder_5226c0();
};

struct Holder_53cf70 {
    BSTArrayTrivial a0;
    ~Holder_53cf70();
};

struct Holder_55ed40 {
    BSTArrayTrivial a0;
    ~Holder_55ed40();
};

struct Holder_5eab40 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_5eab40();
};

struct Holder_62be10 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_62be10();
};

struct Holder_660460 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_660460();
};

struct Holder_660520 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_660520();
};

struct Holder_6605e0 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_6605e0();
};

struct Holder_735010 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_735010();
};

struct Holder_768000 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_768000();
};

struct Holder_7680c0 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_7680c0();
};

struct Holder_768180 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_768180();
};

struct Holder_768780 {
    BSTArrayTrivial a0;
    ~Holder_768780();
};

struct Holder_7e0b90 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_7e0b90();
};

struct Holder_8ef5e0 {
    BSTArrayTrivial a0;
    ~Holder_8ef5e0();
};

struct Holder_91c560 {
    BSTArrayTrivial a0;
    ~Holder_91c560();
};

struct Holder_91c5b0 {
    BSTArrayTrivial a0;
    ~Holder_91c5b0();
};

struct Holder_9ec7b0 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_9ec7b0();
};

struct Holder_bd7fd0 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_bd7fd0();
};

struct Holder_bd8090 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_bd8090();
};

struct Holder_beb060 {
    BSTArrayTrivial a0;
    ~Holder_beb060();
};

struct Holder_cdeaa0 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_cdeaa0();
};

struct Holder_ce1c20 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_ce1c20();
};

struct Holder_ceb4a0 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_ceb4a0();
};

struct Holder_cf26b0 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_cf26b0();
};

struct Holder_cfa1b0 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_cfa1b0();
};

struct Holder_cfa270 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_cfa270();
};

} // namespace BSTArrayMultiDtor_01_ns
