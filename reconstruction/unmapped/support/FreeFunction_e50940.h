// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Heap_e50940, Counted_e50940, Link_e50940, List_e50940, Set_e50940, Object_e50940, helpers, globals, Function_e50940: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_e50940
{
    virtual void Slot00_e50940();
    virtual void Slot01_e50940();
    virtual void Slot02_e50940();
    virtual void Slot03_e50940();
    virtual void Slot04_e50940();
    virtual void Slot05_e50940();
    virtual void Slot06_e50940();
    virtual void Slot07_e50940();
    virtual void Slot08_e50940();
    virtual void Slot09_e50940();
    virtual void Slot0A_e50940();
    virtual void Slot0B_e50940();
    virtual void Free_e50940(void* a_block);
};

extern Heap_e50940* g_heap_e50940;
extern const char g_vtbl_e50940[];

struct Counted_e50940
{
    std::uint32_t refCount00;
};

struct Source_e50940
{
    std::uint8_t unk00[0x10];
    void* key10;
};

struct List_e50940
{
    std::uint8_t unk00[0x18];
};

struct Table_e50940
{
    std::uint8_t unk00[0x08];
};

struct Object_e50940
{
    const void* vftable00;
    std::uint8_t unk08[0x08];
    Counted_e50940* shared10;
    Source_e50940* source18;
    void* owned20;
    List_e50940 list28;
    Counted_e50940* shared40;
    Table_e50940 table48;
    std::uint8_t unk50[0x80];
    std::uint32_t ids_D0[10];

    void* GetKey_e50940() const { return source18->key10; }
};

static_assert(offsetof(Object_e50940, list28) == 0x28, "layout");
static_assert(offsetof(Object_e50940, shared40) == 0x40, "layout");
static_assert(offsetof(Object_e50940, table48) == 0x48, "layout");
static_assert(offsetof(Object_e50940, ids_D0) == 0xD0, "layout");

void* Lookup_e50940(void* a_key);
void Remove_e50940(void* a_registry, std::uint32_t a_id);
void Detach_e50940(List_e50940* a_list, void* a_owned);
void Clear_e50940(Table_e50940* a_table);
void DestroyShared_e50940(Counted_e50940* a_shared);
void DestroyList_e50940(List_e50940* a_list);
void DestroyOwned_e50940(void* a_owned);
void DestroySource_e50940(Counted_e50940* a_shared);
void DestroyBase_e50940(Object_e50940* a_object);

void Function_e50940(Object_e50940* a_object);
