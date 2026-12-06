// Source exposure: binary-analysis
// BSTArrayPush_03: GUESS(low); standin BSTArray/BSTScrapArray::Push shard (heap_ptr)
#pragma once

struct BSTArrayPush_03 {};

namespace BSTArrayPush_03_ns {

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

struct Elem_4c7950;
struct Elem_53d150;
struct Elem_53d1c0;
struct Elem_564990;
struct Elem_5b93c0;
struct Elem_5b9430;
struct Elem_5bed00;
struct Elem_5d4a60;
struct Elem_5d4ad0;
struct Elem_5d60d0;
struct Elem_5eb030;
struct Elem_5eb0a0;
struct Elem_60af70;
struct Elem_62e2e0;
struct Elem_63ce90;
struct Elem_644bb0;
struct Elem_646dd0;
struct Elem_64c880;
struct Elem_661ff0;
struct Elem_662060;
struct Elem_6620d0;
struct Elem_662140;
struct Elem_6621b0;
struct Elem_662220;
struct Elem_662290;
struct Elem_662300;
struct Elem_662370;
struct Elem_6bc8f0;

} // namespace BSTArrayPush_03_ns
