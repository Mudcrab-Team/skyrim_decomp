// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryAllocator: EXE_RTTI
// hkMemoryAllocator::BlockAlloc, hkMemoryAllocator::BlockFree, hkMemoryAllocator::BufAlloc, hkMemoryAllocator::BufFree, hkArray, hkArray::_data, hkArray::_size, hkArray::_capacityAndFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_containerHeapAllocator, ReserveArray, ReserveOneMore, Reserve, ReserveOne, SetSize, PushBack, PushValue, IndexOf, ExpandOne, RemoveAt: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();
    virtual void* BlockAlloc(std::int32_t a_numBytes);
    virtual void  BlockFree(void* a_block, std::int32_t a_numBytes);
    virtual void* BufAlloc(std::int32_t& a_numBytes);
    virtual void  BufFree(void* a_buffer, std::int32_t a_numBytes);
};
extern hkMemoryAllocator g_containerHeapAllocator;
void ReserveArray(hkMemoryAllocator& a_allocator, void* a_array, std::int32_t a_capacity, std::int32_t a_elementSize);  // callee at 0xaa36f0
void ReserveOneMore(hkMemoryAllocator& a_allocator, void* a_array, std::int32_t a_elementSize);                        // callee at 0xaa3780

template <class T>
struct hkArray
{
    // Makes room for this many, growing by doubling.
    void Reserve(std::int32_t a_capacity)
    {
        const std::int32_t capacity = _capacityAndFlags & 0x3FFFFFFF;
        if (capacity < a_capacity) {
            const std::int32_t doubled = capacity * 2;
            ReserveArray(g_containerHeapAllocator, this, a_capacity < doubled ? doubled : a_capacity, sizeof(T));
        }
    }

    // Makes room for one more.
    void ReserveOne()
    {
        if (_size == (_capacityAndFlags & 0x3FFFFFFF)) {
            ReserveOneMore(g_containerHeapAllocator, this, sizeof(T));
        }
    }

    // Changes the size and makes room for it.
    void SetSize(std::int32_t a_size)
    {
        Reserve(a_size);
        _size = a_size;
    }

    // Changes the size and gives new elements this value.
    // Forced, so that every caller gets its own copy.
    __forceinline void SetSize(std::int32_t a_size, const T& a_fill)
    {
        Reserve(a_size);
        const std::int32_t added = a_size - _size;
        T*                 place = _data + _size;
        for (std::int32_t i = 0; i < added; i++) {
            place[i] = a_fill;
        }
        _size = a_size;
    }

    // Adds a copy of an element at the end.
    void PushBack(const T& a_element)
    {
        ReserveOne();
        T* place = _data + _size;
        __assume(place != nullptr);  // a new element always has room
        *place = a_element;
        _size++;
    }

    // Adds an element that was read before.
    void PushValue(T a_element)
    {
        ReserveOne();
        _data[_size] = a_element;
        _size++;
    }

    // The index of the first element with this value, or -1.
    std::int32_t IndexOf(const T& a_element) const
    {
        for (std::int32_t i = 0; i < _size; i++) {
            if (_data[i] == a_element) {
                return i;
            }
        }
        return -1;
    }

    // Adds an element and leaves its content to the caller.
    T& ExpandOne()
    {
        ReserveOne();
        return _data[_size++];
    }

    // Takes an element out and moves the last one into its place.
    void RemoveAt(std::int32_t a_index)
    {
        _size--;
        if (_size != a_index) {
            std::memcpy(_data + a_index, _data + _size, sizeof(T));
        }
    }

    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};
