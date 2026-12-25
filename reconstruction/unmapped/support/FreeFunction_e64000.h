// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Heap_e64000, Releaser_e64000, Handle_e64000, Child_e64000, Object_e64000, helpers, globals, Function_e64000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_e64000
{
    virtual void Slot00_e64000();
    virtual void Slot01_e64000();
    virtual void Slot02_e64000();
    virtual void Slot03_e64000();
    virtual void Slot04_e64000();
    virtual void Slot05_e64000();
    virtual void Slot06_e64000();
    virtual void Slot07_e64000();
    virtual void Slot08_e64000();
    virtual void Slot09_e64000();
    virtual void Slot0A_e64000();
    virtual void Slot0B_e64000();
    virtual void Free_e64000(void* a_block);
};

extern Heap_e64000* g_heap_e64000;

struct Handle_e64000;

struct Releaser_e64000
{
    virtual void Slot00_e64000();
    virtual void Slot01_e64000();
    virtual void Slot02_e64000();
    virtual void Slot03_e64000();
    virtual void Slot04_e64000();
    virtual void Slot05_e64000();
    virtual void Slot06_e64000();
    virtual void Slot07_e64000();
    virtual void Slot08_e64000();
    virtual void Slot09_e64000();
    virtual void Slot0A_e64000();
    virtual void Slot0B_e64000();
    virtual void Slot0C_e64000();
    virtual void Slot0D_e64000();
    virtual void Slot0E_e64000();
    virtual void Slot0F_e64000();
    virtual void Slot10_e64000();
    virtual void Slot11_e64000();
    virtual void Slot12_e64000();
    virtual void Slot13_e64000();
    virtual void Slot14_e64000();
    virtual void Slot15_e64000();
    virtual void Slot16_e64000();
    virtual void Slot17_e64000();
    virtual void Slot18_e64000();
    virtual void Slot19_e64000();
    virtual void Slot1A_e64000();
    virtual void Slot1B_e64000();
    virtual void Slot1C_e64000();
    virtual void Release_e64000(Handle_e64000* a_handle, int a_kind);
};

struct Handle_e64000
{
    Releaser_e64000* releaser00;
    void* data08;

    void Reset_e64000(int a_kind)
    {
        if (releaser00) {
            releaser00->Release_e64000(this, a_kind);
        }
        releaser00 = nullptr;
        data08 = nullptr;
    }
};

struct Child_e64000
{
    std::uint8_t unk00[0x18];
    void* buffer18;
    std::uint8_t unk20[0x10];
    Handle_e64000 handle30;
};

struct Table_e64000
{
    std::uint8_t unk00[0x20];
};

struct Object_e64000
{
    std::uint8_t unk00[0x08];
    void* buffer08;
    std::uint8_t unk10[0x10];
    Handle_e64000 handle20;
    void* buffer30;
    std::uint8_t unk38[0x10];
    Child_e64000* child48;
    std::uint8_t unk50[0x18];
    Table_e64000 table68;
    Handle_e64000 handle88;
};

static_assert(offsetof(Object_e64000, child48) == 0x48, "layout");
static_assert(offsetof(Object_e64000, table68) == 0x68, "layout");
static_assert(offsetof(Object_e64000, handle88) == 0x88, "layout");

void Clear_e64000(Table_e64000* a_table);

void Function_e64000(Object_e64000* a_object);
