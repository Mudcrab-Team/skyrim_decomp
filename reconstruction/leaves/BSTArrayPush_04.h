// Source exposure: binary-analysis
// BSTArrayPush_04: GUESS(low); standin BSTArray/BSTScrapArray::Push shard (heap_ptr)
#pragma once

struct BSTArrayPush_04 {};

namespace BSTArrayPush_04_ns {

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

struct Elem_6bc960;
struct Elem_6bc9d0;
struct Elem_6bca40;
struct Elem_6bcab0;
struct Elem_6bcb20;
struct Elem_6bcb90;
struct Elem_6bcc00;
struct Elem_6bcc70;
struct Elem_6bcce0;
struct Elem_6bcd50;
struct Elem_6bcdc0;
struct Elem_6c7390;
struct Elem_6d0950;
struct Elem_6d09c0;
struct Elem_6d0a30;
struct Elem_6d0aa0;
struct Elem_6dac90;
struct Elem_6dad00;
struct Elem_6dad70;
struct Elem_71d340;
struct Elem_735a80;
struct Elem_735af0;
struct Elem_737710;
struct Elem_73b220;
struct Elem_73b290;
struct Elem_7696a0;
struct Elem_769710;
struct Elem_769780;

} // namespace BSTArrayPush_04_ns
