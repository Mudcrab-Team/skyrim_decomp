// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// BSTArrayPush_07: GUESS(low); standin BSTArray/BSTScrapArray::Push shard (heap_u32)
// 0x17e070 BSTArrayPush_07_ns::HeapArray::Push
// CI hash: 0x17e070 ?Push@?$HeapArray@UElem_17e070@BSTArrayPush_07_ns@@@BSTArrayPush_07_ns@@QEAAIAEBUElem_17e070@2@@Z
// 0x3287b0 BSTArrayPush_07_ns::HeapArray::Push
// CI hash: 0x3287b0 ?Push@?$HeapArray@UElem_3287b0@BSTArrayPush_07_ns@@@BSTArrayPush_07_ns@@QEAAIAEBUElem_3287b0@2@@Z
// 0x78bb20 BSTArrayPush_07_ns::HeapArray::Push
// CI hash: 0x78bb20 ?Push@?$HeapArray@UElem_78bb20@BSTArrayPush_07_ns@@@BSTArrayPush_07_ns@@QEAAIAEBUElem_78bb20@2@@Z
// 0x804e50 BSTArrayPush_07_ns::HeapArray::Push
// CI hash: 0x804e50 ?Push@?$HeapArray@UElem_804e50@BSTArrayPush_07_ns@@@BSTArrayPush_07_ns@@QEAAIAEBUElem_804e50@2@@Z

#include "BSTArrayPush_07.h"

namespace BSTArrayPush_07_ns {

template <class T>
unsigned HeapArray<T>::Push(const T& value) {
    unsigned index = Reserve(HeapArrayFunctor(this), this->capacity, sizeof(T));
    if (index != ~0u) {
        ConstructRange(this->data + index, &value, 1u);
    }
    return index;
}

template unsigned HeapArray<Elem_17e070>::Push(const Elem_17e070&);
template unsigned HeapArray<Elem_3287b0>::Push(const Elem_3287b0&);
template unsigned HeapArray<Elem_78bb20>::Push(const Elem_78bb20&);
template unsigned HeapArray<Elem_804e50>::Push(const Elem_804e50&);

} // namespace BSTArrayPush_07_ns
