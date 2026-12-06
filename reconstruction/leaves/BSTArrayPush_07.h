// Source exposure: binary-analysis
// BSTArrayPush_07: GUESS(low); standin BSTArray/BSTScrapArray::Push shard (heap_u32)
#pragma once

struct BSTArrayPush_07 {};

namespace BSTArrayPush_07_ns {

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

struct Elem_17e070 { unsigned value; };
struct Elem_3287b0 { unsigned value; };
struct Elem_78bb20 { unsigned value; };
struct Elem_804e50 { unsigned value; };

} // namespace BSTArrayPush_07_ns
