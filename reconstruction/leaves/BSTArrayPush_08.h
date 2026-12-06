// Source exposure: binary-analysis
// BSTArrayPush_08: GUESS(low); standin BSTArray/BSTScrapArray::Push shard (scrap_ptr)
#pragma once

struct BSTArrayPush_08 {};

namespace BSTArrayPush_08_ns {

struct ScrapArrayFunctor {
    virtual bool Allocate(unsigned, unsigned);
    virtual bool Reallocate(unsigned, unsigned, unsigned, unsigned, unsigned);
    virtual void Deallocate();
    virtual ~ScrapArrayFunctor() {}
    void* array;
    explicit ScrapArrayFunctor(void* object) : array(object) {}
};

struct ArrayBase {
    unsigned size;
    unsigned Reserve(ScrapArrayFunctor&&, unsigned, unsigned);
};

template <class T>
inline void ConstructRange(T* dst, const T* src, unsigned count) {
    for (unsigned i = 0; i < count; ++i) {
        dst[i] = src[i];
    }
}

template <class T>
struct ScrapArrayStorage {
    void* allocator;
    T* data;
    unsigned capacity;
};

template <class T>
struct ScrapArray : ScrapArrayStorage<T>, ArrayBase {
    unsigned Push(const T& value);
};

struct Elem_11a850;
struct Elem_1c7340;
struct Elem_3baf10;
struct Elem_3cbfd0;
struct Elem_6bce30;
struct Elem_6efc70;
struct Elem_11b8a50;

} // namespace BSTArrayPush_08_ns
