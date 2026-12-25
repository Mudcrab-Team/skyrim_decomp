// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione63af0, Object_e63af0, List_e63af0, Slots_e63af0, Pair_e63af0, width, height, scaleX, scaleY, enabled, visible, slots20, slots70, list, pair: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct List_e63af0
{
    List_e63af0(std::uint32_t a_first, std::uint32_t a_second, std::uint32_t a_third);
    ~List_e63af0();

    std::uint8_t unk00[0x20];  // 00
};

struct Slots_e63af0
{
    Slots_e63af0() :
        unk00(nullptr),
        unk08(nullptr),
        unk10(nullptr),
        unk18(nullptr),
        unk20(nullptr)
    {}

    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
    void* unk18;  // 18
    void* unk20;  // 20
};

struct Pair_e63af0
{
    void* first;   // 00
    void* second;  // 08
};

class Object_e63af0
{
public:
    Object_e63af0(float a_width, float a_height, bool a_enabled, bool a_visible);
    virtual ~Object_e63af0();

    float         width;        // 08
    float         height;       // 0C
    float         scaleX;       // 10
    float         scaleY;       // 14
    bool          enabled;      // 18
    bool          unk19;        // 19
    bool          unk1A;        // 1A
    bool          unk1B;        // 1B
    bool          visible;      // 1C
    bool          unk1D;        // 1D
    Slots_e63af0  slots20;      // 20
    void*         unk48;        // 48
    List_e63af0   list;         // 50
    Slots_e63af0  slots70;      // 70
    Pair_e63af0   pair;         // 98
    void*         unkA8;        // A8
    void*         unkB0;        // B0
    void*         unkB8;        // B8
    std::uint32_t unkC0;        // C0
};
static_assert(offsetof(Object_e63af0, list) == 0x50, "Object_e63af0::list offset");
static_assert(offsetof(Object_e63af0, unkC0) == 0xC0, "Object_e63af0::unkC0 offset");

void Functione63af0(Object_e63af0* a_self);
