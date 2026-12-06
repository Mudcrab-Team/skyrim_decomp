// Source exposure: binary-analysis
// BSTArrayPush_02: GUESS(low); standin BSTArray/BSTScrapArray::Push shard (heap_ptr)
#pragma once

struct BSTArrayPush_02 {};

namespace BSTArrayPush_02_ns {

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

struct Elem_2f99a0;
struct Elem_2f9a10;
struct Elem_2f9a80;
struct Elem_2f9af0;
struct Elem_2fe350;
struct Elem_31bd90;
struct Elem_384d80;
struct Elem_38ed90;
struct Elem_3983b0;
struct Elem_39bfd0;
struct Elem_3aa5a0;
struct Elem_3aa610;
struct Elem_3ad430;
struct Elem_3ae200;
struct Elem_3cbef0;
struct Elem_3cbf60;
struct Elem_3dedf0;
struct Elem_3dee60;
struct Elem_3e2360;
struct Elem_3e23d0;
struct Elem_3eb880;
struct Elem_3f4690;
struct Elem_408bf0;
struct Elem_408c60;
struct Elem_408cd0;
struct Elem_408d40;
struct Elem_485460;
struct Elem_4b8760;

} // namespace BSTArrayPush_02_ns
