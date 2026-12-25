// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Function26c270: GUESS(low); the name is our own, the body is adapted from the sibling
// form, material, context, channelScale: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// ShaderForm_26c270, EffectContext_26c270, ShaderMaterial_26c270, setTexture_26c270, red_26c270, green_26c270, blue_26c270: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// IncRefCount, DecRefCount, flag, fillTexture, holesTexture, paletteTexture, fill, edge: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// count, DeleteThis: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// NiRefObject_26c270, NiTexture_26c270, NiPointer_26c270: GUESS(low) STANDIN; partial views of NiRefObject (gamebryo/nimain/NiRefObject.h), NiPointer (gamebryo/nimain/NiPointer.h) and NiTexture (gamebryo/nimain/NiSourceTexture.h), only what the code uses
// NiPoint2_26c270: GUESS(low) STANDIN; partial view of NiPoint2 (gamebryo/nimain/BSOcclusionPlane_fe8330.h), only the constructor
// Color_26c270: GUESS(low) STANDIN; only what the code uses
// color, replacement, old, texture: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// m_pObject, sourceBlend, blendOperation, depthCompare, fillColor, fillFadeIn, fillHold, edgeFalloff, edgeColor, edgeFadeIn, edgeHold, fillAlpha, edgeAlpha, destinationBlend, alphaTest, flags, scaleU, scaleV, radius, fillLevel, edgeLevel, offset, diameter, option1, option2, option6, option7, option8, option9, result, red, green, blue, alpha, bit, x, y, r, g, b, a, scale: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// g_pointer3336440, g_table_207ac08, g_table_207ac38: GUESS(low)
// g_defaultTexture3336448, NiSourceTexture: GUESS(low); as repository unit 0x1524d90 names it
// unk00, unk28, unk3C, unk4C, unk64, unk80, unk12C, m_uiRefCount, a_x, a_y, T0, low, threshold: GUESS(low)
// SetAlphaTest: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiTexture_26c270;
struct Color_26c270;
struct ShaderForm_26c270;
struct EffectContext_26c270;
struct ShaderMaterial_26c270;

// A point of two floats.
struct NiPoint2_26c270
{
    // Sets both coordinates.
    NiPoint2_26c270(float a_x, float a_y) : x(a_x), y(a_y) {}

    float x;  // 00
    float y;  // 04
};

// The reference-counted base: the count and the release slot.
class NiRefObject_26c270
{
  public:
    virtual ~NiRefObject_26c270();

  protected:
    virtual void DeleteThis();

  public:
    // Adds a reference.
    void IncRefCount()
    {
        _InterlockedIncrement(&m_uiRefCount);  // the count is shared between threads
    }
    // Drops a reference and releases the object when it was the last one.
    void DecRefCount()
    {
        const long count = _InterlockedDecrement(&m_uiRefCount);  // the count is shared between threads
        if (!count) {
            DeleteThis();
        }
    }
    long m_uiRefCount;
};

template<class T0> class NiPointer_26c270;

// The held texture pointer.
template <>
class NiPointer_26c270<NiTexture_26c270>
{
  public:
    NiTexture_26c270* m_pObject;
};

// The texture.
class NiTexture_26c270 : public NiRefObject_26c270
{
};

// Replaces the held texture, keeping the reference counts.
inline void setTexture_26c270(NiPointer_26c270<NiTexture_26c270>& texture, NiTexture_26c270* replacement)
{
    NiTexture_26c270* old = texture.m_pObject;
    if (old != replacement) {
        if (replacement) {
            replacement->IncRefCount();
        }
        texture.m_pObject = replacement;
        if (old) {
            old->DecRefCount();
        }
    }
}

// A colour of four floats.
struct Color_26c270
{
    float r, g, b, a;
    // Sets the four channels.
    Color_26c270(float red, float green, float blue, float alpha) : r(red), g(green), b(blue), a(alpha)
    {}
    // Returns the colour with every channel scaled.
    Color_26c270 operator*(float scale) const
    {
        Color_26c270 result = *this;
        result.r *= scale;
        result.g *= scale;
        result.b *= scale;
        result.a *= scale;
        return result;
    }
};

// Returns the lowest byte of a packed colour.
inline std::uint8_t red_26c270(std::uint32_t color)
{
    return static_cast<std::uint8_t>(color);
}

// Returns the second byte of a packed colour.
inline std::uint8_t green_26c270(std::uint32_t color)
{
    const std::uint16_t low = static_cast<std::uint16_t>(color);
    return static_cast<std::uint8_t>(low >> 8);
}

// Returns the third byte of a packed colour.
inline std::uint8_t blue_26c270(std::uint32_t color)
{
    return static_cast<std::uint8_t>(color >> 16);
}

// What the code uses of the effect shader form; the unknown members only keep the places.
struct ShaderForm_26c270
{
    std::uint32_t unk00[9];  // 00
    int           sourceBlend;          // 24
    int           blendOperation;       // 28
    int           depthCompare;         // 2C
    std::uint32_t fillColor;            // 30
    float         fillFadeIn;           // 34
    float         fillHold;             // 38
    std::uint32_t unk3C[6];             // 3C
    float         edgeFalloff;          // 54
    std::uint32_t edgeColor;            // 58
    float         edgeFadeIn;           // 5C
    float         edgeHold;             // 60
    std::uint32_t unk64[4];             // 64
    float         fillAlpha;            // 74
    float         edgeAlpha;            // 78
    int           destinationBlend;     // 7C
    std::uint32_t unk80[42];            // 80
    float         alphaTest;            // 128
    std::uint32_t unk12C[33];           // 12C
    std::uint32_t flags;                // 1B0
    float         scaleU;               // 1B4
    float         scaleV;               // 1B8

    // Returns one bit of the flags.
    bool flag(std::uint32_t bit) const
    {
        return ((flags >> bit) & 1) != 0;
    }
};
static_assert(offsetof(ShaderForm_26c270, fillColor) == 0x30, "fillColor offset");
static_assert(offsetof(ShaderForm_26c270, alphaTest) == 0x128, "alphaTest offset");
static_assert(offsetof(ShaderForm_26c270, flags) == 0x1B0, "flags offset");

// What the code uses of the context: its radius.
struct EffectContext_26c270
{
    std::uint32_t unk00[60];  // 00
    float         radius;     // F0
};

// What the code writes of the material.
struct ShaderMaterial_26c270
{
    // Sets the threshold of the alpha test, which is kept in one byte.
    void SetAlphaTest(std::uint32_t threshold)
    {
        alphaTest = static_cast<std::uint8_t>(threshold);
    }
    std::uint32_t                      unk00[4];          // 00
    NiPointer_26c270<NiTexture_26c270> fillTexture;       // 10
    NiPointer_26c270<NiTexture_26c270> paletteTexture;    // 18
    NiPointer_26c270<NiTexture_26c270> holesTexture;      // 20
    std::uint32_t                      unk28;             // 28
    Color_26c270                       fill;              // 2C
    Color_26c270                       edge;              // 3C
    float                              unk4C;             // 4C
    float                              fillLevel;         // 50
    float                              edgeLevel;         // 54
    NiPoint2_26c270                    offset;            // 58
    float                              scaleU;            // 60
    float                              scaleV;            // 64
    float                              edgeFalloff;       // 68
    float                              diameter;          // 6C
    std::uint32_t                      sourceBlend;       // 70
    std::uint32_t                      destinationBlend;  // 74
    std::uint32_t                      depthCompare;      // 78
    std::uint8_t                       alphaTest;         // 7C
    bool                               option1;           // 7D
    bool                               option2;           // 7E
    bool                               option6;           // 7F
    bool                               option7;           // 80
    bool                               option8;           // 81
    bool                               option9;           // 82
};
static_assert(offsetof(ShaderMaterial_26c270, fill) == 0x2C, "fill offset");
static_assert(offsetof(ShaderMaterial_26c270, offset) == 0x58, "offset offset");

class NiSourceTexture;
extern NiSourceTexture* g_defaultTexture3336448;  // address 0x3336448; declared as main has it, not defined by this unit
extern NiTexture_26c270* g_pointer3336440;        // address 0x3336440; not defined in this repository
extern std::uint32_t g_table_207ac08[];  // address 0x207ac08
extern std::uint32_t g_table_207ac38[];  // address 0x207ac38

// Fills the material of an effect from the shader form: textures, colours, blend settings and options.
void Function26c270(const ShaderForm_26c270& form, ShaderMaterial_26c270& material, const EffectContext_26c270* context, NiTexture_26c270* fillTexture,
                    NiTexture_26c270* holesTexture, NiTexture_26c270* paletteTexture);
