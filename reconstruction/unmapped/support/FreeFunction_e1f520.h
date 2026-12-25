// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Colors_e1f520, channel, Style_e1f520, vtable, refCount, unk0c, type, ref, colors, offset, Offset_e1f520, x, y, Assign, AddRef_e1f520, Release_e1f520, DestroyBase_e1f520, g_vtbl_e1f520, StyleList_e1f520, unk00, items, count, Functione1f520: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Style_e1f520;

struct Colors_e1f520
{
    float channel[4];
};

extern const void* const g_vtbl_e1f520[];

void AddRef_e1f520(void* a_ref);                  // callee: 0xd077d0
void Release_e1f520(void* a_ref);                 // callee: 0xd07fb0
void DestroyBase_e1f520(Style_e1f520* a_self);    // callee: 0xcf3100

struct Offset_e1f520
{
    Offset_e1f520() {}
    Offset_e1f520(float a_x, float a_y) :
        x(a_x), y(a_y) {}

    float x;
    float y;
};

// A reference counted record; `ref` is owned only while `type` is zero.
struct Style_e1f520
{
    Style_e1f520()
    {
        refCount = 1;
        vtable = g_vtbl_e1f520;
        type = 0;
        ref = nullptr;
        // zero all four channels
        _mm_storeu_ps(colors.channel, _mm_setzero_ps());
    }

    ~Style_e1f520()
    {
        if (type == 0 && ref != nullptr) {
            Release_e1f520(ref);
        }
        DestroyBase_e1f520(this);
    }

    void Assign(const Style_e1f520& a_other)
    {
        if (a_other.type == 0 && a_other.ref != nullptr) {
            AddRef_e1f520(a_other.ref);
        }
        if (type == 0 && ref != nullptr) {
            Release_e1f520(ref);
        }
        type = a_other.type;
        ref = a_other.ref;
        colors = a_other.colors;
        offset = Offset_e1f520(a_other.offset.x, a_other.offset.y);
    }

    const void* const* vtable;
    std::int32_t       refCount;
    std::uint32_t      unk0c;
    std::int32_t       type;
    void*              ref;
    Colors_e1f520      colors;
    Offset_e1f520      offset;
};
static_assert(sizeof(Style_e1f520) == 0x38, "Style_e1f520 size");

struct StyleList_e1f520
{
    std::uint8_t  unk00[0x28];
    Style_e1f520* items;
    std::size_t   count;
};

void Functione1f520(StyleList_e1f520* a_list);  // compared: 0xe1f520
