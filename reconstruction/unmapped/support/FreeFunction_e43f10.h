// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Heap_e43f10, Text_e43f10, Item_e43f10, Body_e43f10, body, List_e43f10, g_heap_e43f10, ResizeStorage, Init, Construct, PopBack, GetAllocHeap, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, items, size, policy, owner, buffer, count, capacity, references, name, label, first, second, color, flags, state, mode, revision, head, tail, total, Functione43f10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_e43f10
{
    virtual void         Slot00();
    virtual void         Slot01();
    virtual void         Slot02();
    virtual void         Slot03();
    virtual void         Slot04();
    virtual void         Slot05();
    virtual void         Slot06();
    virtual void         Slot07();
    virtual void         Slot08();
    virtual void         Slot09();
    virtual void         Slot10();
    virtual void         Slot11();
    virtual void         Slot12();
    virtual void         Slot13();
    virtual void         Slot14();
    virtual Heap_e43f10* GetAllocHeap(const void* address) = 0;
};

extern Heap_e43f10* g_heap_e43f10;

struct Text_e43f10
{
    void Init(Heap_e43f10* heap);

    std::uint8_t unk00[0x10];
};

struct Body_e43f10
{
    void Construct(Heap_e43f10* heap)
    {
        references = 1;
        name.Init(heap);
        label.Init(heap);
        first = nullptr;
        second = nullptr;
        color = 0xFF000000;
        flags = 0;
        state = 0;
        mode = 0;
        revision = 1;
        head = nullptr;
        tail = nullptr;
        total = 0;
    }

    std::uint32_t references;
    std::uint8_t  unk24[0x4];
    Text_e43f10   name;
    Text_e43f10   label;
    void*         first;
    void*         second;
    std::uint32_t color;
    std::uint32_t flags;
    std::uint8_t  state;
    std::uint8_t  unk61[0x1];
    std::uint16_t mode;
    std::uint8_t  unk64[0x4];
    std::uint32_t revision;
    std::uint8_t  unk6C[0x4];
    void*         head;
    void*         tail;
    std::uint32_t total;
    std::uint8_t  unk84[0x4];
};

struct Item_e43f10
{
    void Construct()
    {
        buffer = nullptr;
        count = 0;
        capacity = 0;
        Heap_e43f10* const heap = g_heap_e43f10->GetAllocHeap(this);
        body.Construct(heap);
    }

    void*         buffer;
    std::size_t   count;
    std::size_t   capacity;
    std::uint8_t  unk18[0x8];
    Body_e43f10   body;
};
static_assert(sizeof(Item_e43f10) == 0x88, "Item_e43f10 size");

struct List_e43f10
{
    void ResizeStorage(const void* owner, std::size_t count);

    void PopBack()
    {
        const std::size_t oldSize = size;
        const std::size_t newSize = oldSize - 1;
        ResizeStorage(owner, newSize);
        if (newSize > oldSize) {
            Item_e43f10* item = items + oldSize;
            for (std::size_t remaining = newSize - oldSize; remaining != 0; --remaining, ++item) {
                item->Construct();
            }
        }
    }

    Item_e43f10* items;
    std::size_t  size;
    std::size_t  policy;
    const void*  owner;
};

void Functione43f10(List_e43f10& list);
