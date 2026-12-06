// Source exposure: binary-analysis
// BSTArrayMultiDtor_02: GUESS(low); standin BSTArrayDtor EH shard
#pragma once

#include <cstddef>
#include <cstdint>

struct BSTArrayMultiDtor_02 {};

namespace BSTArrayMultiDtor_02_ns {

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

struct Holder_cfbe50 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_cfbe50();
};

struct Holder_d02f90 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_d02f90();
};

struct Holder_ec9de0 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_ec9de0();
};

struct Holder_ed0430 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_ed0430();
};

struct Holder_ed04f0 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_ed04f0();
};

struct Holder_ed05b0 {
    BSTArrayTrivial a0;
    BSTArrayTrivial a1;
    BSTArrayTrivial a2;
    ~Holder_ed05b0();
};

struct Holder_10c2d00 {
    BSTArrayTrivial a0;
    ~Holder_10c2d00();
};

struct Holder_11b4fc0 {
    BSTArrayTrivial a0;
    ~Holder_11b4fc0();
};

struct Holder_1250d40 {
    BSTArrayTrivial a0;
    ~Holder_1250d40();
};

struct Holder_151d300 {
    BSTArrayTrivial a0;
    ~Holder_151d300();
};

} // namespace BSTArrayMultiDtor_02_ns
