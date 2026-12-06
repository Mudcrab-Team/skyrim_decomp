// Source exposure: binary-analysis
// BSTArrayPush_09: GUESS(low); standin BSTArray/BSTScrapArray::Push shard (scrap_u32)
#pragma once

struct BSTArrayPush_09 {};

namespace BSTArrayPush_09_ns {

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

struct Elem_78bab0 { unsigned value; };
struct Elem_cd2b70 { unsigned value; };

} // namespace BSTArrayPush_09_ns
