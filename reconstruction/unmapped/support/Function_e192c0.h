// Source exposure: mixed (community headers; compared functions from the pinned image); the twin unit unmapped/support/Function_11a4130).
// Code origin: reconstruction from pinned image listing. Stamped as a twin of Wave B exemplar 0x11a4130 (unmapped/support/Function_11a4130): source copied, names replaced by placeholders.
// Adapted bodies: Function_e192c0::Add, first copied from unmapped/support/Function_11a4130 (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// ElementHeap_e192c0, ElementArray_e192c0, Function_e192c0, g_3275ae0, V00, V01, V02, V03, V04, V05, V06, V07, V08, V09, Alloc, Reserve, Resize, PushBack, Add, data, size, capacity, unk00, unk41, isArray, elements, array, only, a_size, a_align, a_element, a_newSize, a_heapAddr, a_newCapacity, oldSize: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

// The allocator object that supplies the array header.
struct ElementHeap_e192c0
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    // noexcept: the function at 0xe192c0 has no exception handler, so this call needs no unwind state.
    virtual void* Alloc(std::size_t a_size, std::uint32_t a_align) noexcept;  // +0x50
};

extern ElementHeap_e192c0* g_3275ae0;

// A growable array of element pointers in the Scaleform layout: data, size, capacity.
struct ElementArray_e192c0
{
    // Takes the header from the engine allocator; null when that fails.
    // noexcept: the function at 0xe192c0 has no exception handler, so this call needs no unwind state.
    static void* operator new(std::size_t a_size) noexcept
    {
        return g_3275ae0->Alloc(a_size, 0);
    }

    // Starts empty.
    ElementArray_e192c0() : data(nullptr), size(0), capacity(0) {}

    // noexcept: the function at 0xe192c0 has no exception handler, so this call needs no unwind state.
    void Reserve(const void* a_heapAddr, std::size_t a_newCapacity) noexcept;  // callee at 0xe1ec90

    // Sets the size: releases much unused room when shrinking, grows with a quarter of headroom.
    __forceinline void Resize(std::size_t a_newSize)
    {
        std::size_t oldSize = size;
        if (a_newSize < oldSize) {
            if (a_newSize < (capacity >> 1)) {
                Reserve(this, a_newSize);
            }
        } else if (a_newSize >= capacity) {
            Reserve(this, a_newSize + (a_newSize >> 2));
        }
        size = a_newSize;
    }

    // Appends one pointer.
    __forceinline void PushBack(void* a_element)
    {
        Resize(size + 1);
        data[size - 1] = a_element;
    }

    void** data;           // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};

static_assert(sizeof(ElementArray_e192c0) == 0x18, "ElementArray_e192c0 size");

// Holds nothing, one element, or an array of elements.
class Function_e192c0
{
public:
    void Add(void* a_element);  // compared: 0xe192c0

    std::uint8_t unk00[0x40];  // 00
    std::uint8_t isArray;      // 40
    std::uint8_t unk41[7];     // 41
    void* elements;            // 48
};

static_assert(offsetof(Function_e192c0, elements) == 0x48, "elements offset");
