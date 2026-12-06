// Source exposure: binary-analysis
// BSTArrayPush_01: GUESS(low); standin BSTArray/BSTScrapArray::Push shard (heap_ptr)
#pragma once

struct BSTArrayPush_01 {};

namespace BSTArrayPush_01_ns {

struct HeapArrayFunctor {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~HeapArrayFunctor() {}
    void* array;
    explicit HeapArrayFunctor(void* object) : array(object) {}
};

struct ArrayBase {
    unsigned size;
    unsigned Reserve(HeapArrayFunctor&&, unsigned, unsigned);
};

template <class T>
inline void ConstructRange(T* dst, const T* src, unsigned count) {
    for (unsigned i = 0; i < count; ++i) {
        dst[i] = src[i];
    }
}

template <class T>
struct HeapArrayStorage {
    T* data;
    unsigned capacity;
};

template <class T>
struct HeapArray : HeapArrayStorage<T>, ArrayBase {
    unsigned Push(const T& value);
};

struct Elem_111af0;
struct Elem_11a470;
struct Elem_11a5b0;
struct Elem_1360b0;
struct Elem_137290;
struct Elem_1b46a0;
struct Elem_1b4710;
struct Elem_1b4780;
struct Elem_1c73b0;
struct Elem_1d6940;
struct Elem_1da3e0;
struct Elem_1eee70;
struct Elem_240830;
struct Elem_2408a0;
struct Elem_240910;
struct Elem_240980;
struct Elem_24a730;
struct Elem_2808e0;
struct Elem_285980;
struct Elem_28e540;
struct Elem_29cd80;
struct Elem_2d3bc0;
struct Elem_2d3c30;
struct Elem_2d3ca0;
struct Elem_2d3d10;
struct Elem_2f9850;
struct Elem_2f98c0;
struct Elem_2f9930;

} // namespace BSTArrayPush_01_ns
