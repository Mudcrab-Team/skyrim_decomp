// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AllocArray_15504c0, FreeArray_15504c0, ArrayBase_15504c0, PrimitiveArray_15504c0, EffectBase_15504c0, TextureState_15504c0, TextureEntry_15504c0, EffectDepthOfField_15504c0, SetSize, SetAt, g_dofSrc0_15504c0, g_dofSrc1_15504c0, g_dofSrc2_15504c0, g_dofSrc3_15504c0, g_dofSrc4_15504c0, g_dofSrc5_15504c0, g_dofSrc6_15504c0, g_dofDst0_15504c0, g_dofDst1_15504c0, g_dofDst2_15504c0, g_dofDst3_15504c0, g_dofDst4_15504c0, g_dofDst5_15504c0, g_dofDst6_15504c0, g_dofActive_15504c0, data, maxSize, size, elementCount, growBy, active, effects, effectParams, effectTextures, effectInputs, options, texture, state, unk*, textures, a_*, previous, i: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

void* AllocArray_15504c0(std::size_t a_bytes);  // callee at 0xeac790
void  FreeArray_15504c0(void* a_block);         // callee at 0xeaca30

template <class T>
class ArrayBase_15504c0
{
public:
    explicit ArrayBase_15504c0(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1)
    {
        maxSize = static_cast<std::uint16_t>(a_maxSize);
        growBy = static_cast<std::uint16_t>(a_growBy);
        size = 0;
        elementCount = 0;
        if (maxSize > 0) {
            data = static_cast<T*>(AllocArray_15504c0(sizeof(T) * maxSize));
            for (std::uint16_t i = 0; i < maxSize; ++i) {
                data[i] = T();
            }
        } else {
            data = nullptr;
        }
    }

    virtual ~ArrayBase_15504c0() { FreeArray_15504c0(data); }

    void SetSize(std::uint32_t a_newSize)
    {
        if (a_newSize == maxSize) {
            return;
        }
        if (a_newSize < size) {
            for (std::uint16_t i = static_cast<std::uint16_t>(a_newSize); i < size; ++i) {
                if (data[i] != T()) {
                    data[i] = T();
                    --elementCount;
                }
            }
            size = static_cast<std::uint16_t>(a_newSize);
        }

        T* const previous = data;
        maxSize = static_cast<std::uint16_t>(a_newSize);
        if (a_newSize != 0) {
            data = static_cast<T*>(AllocArray_15504c0(sizeof(T) * static_cast<std::uint16_t>(a_newSize)));
            for (std::uint16_t i = 0; i < size; ++i) {
                data[i] = previous[i];
            }
            for (std::uint16_t i = size; i < maxSize; ++i) {
                data[i] = T();
            }
        } else {
            data = nullptr;
        }
        FreeArray_15504c0(previous);
    }

    void SetAt(std::uint32_t a_index, T a_element)
    {
        if (a_index >= size) {
            size = static_cast<std::uint16_t>(a_index + 1);
            if (a_element) {
                ++elementCount;
            }
        } else if (data[a_index]) {
            if (!a_element) {
                --elementCount;
            }
        } else if (a_element) {
            ++elementCount;
        }
        data[a_index] = a_element;
    }

    T*            data;          // 08
    std::uint16_t maxSize;       // 10
    std::uint16_t size;          // 12
    std::uint16_t elementCount;  // 14
    std::uint16_t growBy;        // 16
};

template <class T>
class PrimitiveArray_15504c0 : public ArrayBase_15504c0<T>
{
public:
    explicit PrimitiveArray_15504c0(std::uint32_t a_maxSize = 0, std::uint32_t a_growBy = 1) :
        ArrayBase_15504c0<T>(a_maxSize, a_growBy)
    {
    }
};
static_assert(sizeof(PrimitiveArray_15504c0<void*>) == 0x18, "PrimitiveArray_15504c0 size");

class EffectBase_15504c0
{
public:
    EffectBase_15504c0();           // callee at 0x1553950
    virtual ~EffectBase_15504c0();  // callee at 0x1553a30

    bool                                 active;          // 08
    bool                                 unk09;           // 09
    PrimitiveArray_15504c0<void*>        effects;         // 10
    PrimitiveArray_15504c0<void*>        effectParams;    // 28
    PrimitiveArray_15504c0<void*>        effectTextures;  // 40
    PrimitiveArray_15504c0<void*>        effectInputs;    // 58
    PrimitiveArray_15504c0<std::int32_t> unk70;           // 70
    bool                                 unk88;           // 88
};
static_assert(sizeof(EffectBase_15504c0) == 0x90, "EffectBase_15504c0 size");

class EffectOption_15504c0 : public EffectBase_15504c0
{
public:
    EffectOption_15504c0() {}
    ~EffectOption_15504c0() override;  // callee at 0x1551e30

    PrimitiveArray_15504c0<bool> options;  // 90
};
static_assert(sizeof(EffectOption_15504c0) == 0xA8, "EffectOption_15504c0 size");

struct TextureState_15504c0
{
    TextureState_15504c0() :
        unk00(-1),
        unk04(0),
        unk08(0),
        unk0C(0)
    {
    }

    std::int32_t  unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(TextureState_15504c0) == 0x10, "TextureState_15504c0 size");

struct TextureEntry_15504c0
{
    TextureEntry_15504c0() :
        texture(nullptr),
        unk18(false)
    {
    }

    ~TextureEntry_15504c0();  // callee at 0x1554ed0

    void*                texture;  // 00
    TextureState_15504c0 state;    // 08
    bool                 unk18;    // 18
};
static_assert(sizeof(TextureEntry_15504c0) == 0x20, "TextureEntry_15504c0 size");

class EffectDepthOfField_15504c0 : public EffectOption_15504c0
{
public:
    EffectDepthOfField_15504c0();  // compared: 0x15504c0
    ~EffectDepthOfField_15504c0() override;

    TextureEntry_15504c0 unkA8;        // A8
    TextureEntry_15504c0 textures[4];  // C8
    bool                 unk148;       // 148
};
static_assert(offsetof(EffectDepthOfField_15504c0, unkA8) == 0xA8, "EffectDepthOfField_15504c0::unkA8 offset");
static_assert(offsetof(EffectDepthOfField_15504c0, textures) == 0xC8, "EffectDepthOfField_15504c0::textures offset");
static_assert(offsetof(EffectDepthOfField_15504c0, unk148) == 0x148, "EffectDepthOfField_15504c0::unk148 offset");

extern float g_dofSrc0_15504c0;    // data at 0x20d8f20
extern float g_dofSrc1_15504c0;    // data at 0x20d8f38
extern float g_dofSrc2_15504c0;    // data at 0x20d8f50
extern float g_dofSrc3_15504c0;    // data at 0x20d8f68
extern float g_dofSrc4_15504c0;    // data at 0x20d8f80
extern float g_dofSrc5_15504c0;    // data at 0x20d8f98
extern float g_dofSrc6_15504c0;    // data at 0x20d8fb0
extern float g_dofDst0_15504c0;    // data at 0x34364cc
extern float g_dofDst1_15504c0;    // data at 0x34364d0
extern float g_dofDst2_15504c0;    // data at 0x34364d4
extern float g_dofDst3_15504c0;    // data at 0x34364d8
extern float g_dofDst4_15504c0;    // data at 0x34364dc
extern float g_dofDst5_15504c0;    // data at 0x34364e0
extern float g_dofDst6_15504c0;    // data at 0x34364e4
extern bool  g_dofActive_15504c0;  // data at 0x20d8ed8
