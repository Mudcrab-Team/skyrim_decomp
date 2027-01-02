// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, NiColorA, NiBound, NiAVObject, worldBound, BSShaderProperty, fadeNode, effectData, BSEffectShader, BSShaderAccumulator, GetCurrentAccumulator, eyePosition, BSEffectShaderData and its members, AlphaFunction, D3DXMATRIX, D3DXMatrixTranspose, D3DXVec3TransformCoord: CRASHLOGGER_PDB(59818@2026.10.24)
// Function1558160, VertexShader, PixelShader, constantTable, NiAlphaProperty, alphaThreshold, RendererTexture, NiSourceTexture, rendererTexture, Technique value names, AlphaFunction value names, technique, g_* globals, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsshader/BSShader_1578980.h"
#include "bsshader/ConstantGroup.h"

struct NiPoint3
{
    float x;  // 0
    float y;  // 4
    float z;  // 8
};

struct NiColorA
{
    NiColorA& operator*=(float a_scale)
    {
        red *= a_scale;
        green *= a_scale;
        blue *= a_scale;
        alpha *= a_scale;
        return *this;
    }
    NiColorA operator*(float a_scale) const
    {
        NiColorA result = *this;
        result *= a_scale;
        return result;
    }

    float red;    // 0
    float green;  // 4
    float blue;   // 8
    float alpha;  // C
};

struct alignas(16) D3DXMATRIX
{
    float m[4][4];
};

struct NiBound
{
    NiPoint3 center;  // 0
    float    radius;  // C
};

class NiAVObject
{
public:
    virtual ~NiAVObject();

    std::uint8_t unk08[0xDC];  // 08
    NiBound      worldBound;   // E4
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "worldBound offset");

class NiAlphaProperty
{
public:
    virtual ~NiAlphaProperty();

    std::uint8_t unk08[0x2A];     // 08
    std::uint8_t alphaThreshold;  // 32
};
static_assert(offsetof(NiAlphaProperty, alphaThreshold) == 0x32, "alphaThreshold offset");

struct RendererTexture
{
    std::uint8_t unk00[0x10];
    void*        resource;  // 10
};

struct NiSourceTexture
{
    std::uint8_t     unk00[0x48];
    RendererTexture* rendererTexture;  // 48
};

struct BSEffectShaderData
{
    std::uint8_t     unk00[0x10];
    NiSourceTexture* baseTexture;     // 10
    NiSourceTexture* paletteTexture;  // 18
    std::uint8_t     unk20[0x0C];     // 20
    NiColorA         fillColor;       // 2C
    NiColorA         rimColor;        // 3C
    float            baseFillScale;   // 4C
    std::uint8_t     unk50[0x08];     // 50
    float            uOffset;         // 58
    float            vOffset;         // 5C
    float            uScale;          // 60
    float            vScale;          // 64
    float            edgeExponent;    // 68
    std::uint8_t     unk6C[0x04];     // 6C
    std::uint32_t    srcBlend;        // 70
    std::uint32_t    destBlend;       // 74
};
static_assert(offsetof(BSEffectShaderData, destBlend) == 0x74, "destBlend offset");

// The factors of a blend operation, in the order of the scene graph's alpha property.
enum AlphaFunction : std::uint32_t
{
    kOne = 0,
    kZero = 1,
    kSrcColor = 2,
    kDestColor = 4,
    kSrcAlpha = 6,
    kInvSrcAlpha = 7,
    kInvDestAlpha = 9
};

class BSShaderProperty
{
public:
    virtual ~BSShaderProperty();

    std::uint8_t        unk08[0x58];  // 08
    NiAVObject*         fadeNode;     // 60
    BSEffectShaderData* effectData;   // 68
};
static_assert(offsetof(BSShaderProperty, effectData) == 0x68, "effectData offset");

struct VertexShader
{
    std::uint8_t unk00[0x50];
    std::uint8_t constantTable[0x14];  // 50
};
struct PixelShader
{
    std::uint8_t unk00[0x40];
    std::uint8_t constantTable[0x40];  // 40
};
extern VertexShader* g_currentVertexShader;  // 0x20cff48
extern PixelShader*  g_currentPixelShader;   // 0x20cff50

class BSShaderAccumulator
{
public:
    static BSShaderAccumulator* GetCurrentAccumulator();  // callee at 0x14ecb90

    std::uint8_t unk000[0x16C];
    NiPoint3     eyePosition;  // 16C
};
static_assert(offsetof(BSShaderAccumulator, eyePosition) == 0x16C, "eyePosition offset");

class BSEffectShader : public BSShader
{
public:
    enum Technique : std::uint32_t
    {
        kGrayscaleToColor = 1 << 19,
        kGrayscaleToAlpha = 1 << 20,
        kAlphaTest = 1 << 23
    };

    std::uint32_t technique;  // 90
};
static_assert(offsetof(BSEffectShader, technique) == 0x90, "technique offset");

extern std::uint32_t g_stateUpdateFlags;        // 0x20cfc00
extern std::uint32_t g_textureModified;         // 0x20cfc04
extern std::uint32_t g_samplerModified;         // 0x20cfc08
extern std::uint32_t g_depthMode;               // 0x20cfc88
extern std::uint32_t g_previousDepthMode;       // 0x20cfc8c
extern std::uint32_t g_cullMode;                // 0x20cfc9c
extern std::uint32_t g_depthBias;               // 0x20cfca0
extern std::uint32_t g_blendMode;               // 0x20cfca8
extern bool          g_alphaTestEnabled;        // 0x20cfcb4
extern std::uint32_t g_textureAddressMode[16];  // 0x20cfcbc
extern std::uint32_t g_textureFilterMode[16];   // 0x20cfcfc
extern void*         g_textures[16];            // 0x20cfd40
extern NiPoint3      g_posAdjust;               // 0x20cff5c
extern float         g_boundExtent_1558160;     // 0x20d69e8
extern std::int32_t  g_renderMode;              // 0x33d3db0

extern "C" void*     D3DXMatrixTranspose(void* a_out, const void* a_matrix);                                     // thunk at 0x15a9c78
extern "C" NiPoint3* D3DXVec3TransformCoord(NiPoint3* a_out, const NiPoint3* a_in, const D3DXMATRIX* a_matrix);  // thunk at 0x15a9ca2

void Function1558160(BSEffectShader* a_shader, BSShaderProperty* a_property, const D3DXMATRIX& a_world, const D3DXMATRIX& a_previousWorld, const D3DXMATRIX& a_inverseWorld,
    NiAlphaProperty* a_alphaProperty, ConstantGroup& a_vertexGroup, ConstantGroup& a_pixelGroup, bool a_isDecal);  // compared: 0x1558160
