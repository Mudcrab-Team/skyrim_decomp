// Source exposure: binary-analysis
// BSTArrayPush_06: GUESS(low); standin BSTArray/BSTScrapArray::Push shard (heap_ptr)
#pragma once

struct BSTArrayPush_06 {};

namespace BSTArrayPush_06_ns {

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

struct Elem_9731a0;
struct Elem_975700;
struct Elem_986300;
struct Elem_9a4b10;
struct Elem_9c2b40;
struct Elem_9f0f10;
struct Elem_9f0f80;
struct Elem_cdeba0;
struct Elem_ce1d10;
struct Elem_ceb670;
struct Elem_eca890;
struct Elem_ed0dc0;
struct Elem_ed0e30;
struct Elem_ed0ea0;
struct Elem_14c8b30;
struct Elem_14c8ba0;
struct Elem_14e9e00;
struct Elem_1509b50;
struct Elem_15967f0;

} // namespace BSTArrayPush_06_ns
