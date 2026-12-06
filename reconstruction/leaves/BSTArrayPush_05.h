// Source exposure: binary-analysis
// BSTArrayPush_05: GUESS(low); standin BSTArray/BSTScrapArray::Push shard (heap_ptr)
#pragma once

struct BSTArrayPush_05 {};

namespace BSTArrayPush_05_ns {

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

struct Elem_7697f0;
struct Elem_769860;
struct Elem_7698d0;
struct Elem_769940;
struct Elem_7699b0;
struct Elem_769a20;
struct Elem_769a90;
struct Elem_769b00;
struct Elem_769b70;
struct Elem_769be0;
struct Elem_769c50;
struct Elem_769cc0;
struct Elem_769d30;
struct Elem_769da0;
struct Elem_769e10;
struct Elem_7b1e40;
struct Elem_7c32d0;
struct Elem_7e1110;
struct Elem_804de0;
struct Elem_86f320;
struct Elem_904d80;
struct Elem_908a80;
struct Elem_914ec0;
struct Elem_914f30;
struct Elem_91e6e0;
struct Elem_93c300;
struct Elem_9465a0;
struct Elem_950830;

} // namespace BSTArrayPush_05_ns
