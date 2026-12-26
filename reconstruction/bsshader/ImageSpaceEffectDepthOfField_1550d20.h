// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the image's run-time type information; sibling decompilations, cited for a resemblance only; the pinned image listing).
// Code origin: original; the listing and community declarations only
// Adapted bodies: none known. The origin check reports NiTPrimitiveArray::GetAt, NiTPrimitiveArray::SetAt as similar to the sibling bodies cited below (CC0-1.0); the draft states it was written from the pinned image listing.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00b80000_o2.cpp:3433
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/niintegersextradata_o2_variant.cpp:205
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_9_f4.cpp:168 resembles ImageSpaceShaderParam::operator new (operatornew in the origin check; found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142860000_c_f4.cpp:15 resembles NiTPrimitiveArray::GetAt (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428c0000_f_o2.cpp:422 resembles NiTPrimitiveArray::SetAt (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// ImageSpaceEffectDepthOfField, ImageSpaceEffectDepthOfField::Setup, ImageSpaceManager, ImageSpaceShaderParam, NiTPrimitiveArray, MemoryManager, MemoryManager::GetSingleton: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceManager::effects, ImageSpaceShaderParam::SetBlurClearMode, BSShader, BSImagespaceShader, ImageSpaceEffect, ImageSpaceEffectParam, BSFixedString, NiPointer, NiTexture, TextureFilterMode: CRASHLOGGER_PDB(59818@2026.10.24)
// active, unk09, effects, effectParams, effectTextures, effectInputs, unk70, unk88, name, originalShaderName, unk130, unk0C, vsConstantNames, psConstantNames: CRASHLOGGER_PDB(59818@2026.10.24)
// SLIMode, vertexConstantGroup, vertexConstantGroupSize, pixelConstantGroup, pixelConstantGroupSize, textures, textureFilterModes: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTObjectArray: EXE_RTTI; the table the constructor stores for the textures
// BSTArray: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only its size is read
// ImageSpaceTexture, EffectInput: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only pointed to
// g_memoryManager, g_memoryManagerState, GetAt, Size, DofShaderParams, constants, g_dofParams20d7410, kPassCount, kDofParamSize, unk00, unk08, unk10, unk18, unk20, unk24, unk28, helpers: GUESS(low)
// ImageSpaceEffectEnum, Blur7, ISDepthOfField, ISDepthOfFieldFogged, ISDepthOfFieldMaskedFogged, ISHDRDownSample4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/I/ImageSpaceManager.h
// NiRefObject, NiBoneMatrixSetterI, BSReloadShaderI, _refCount, shaderType, vertexShaders, pixelShaders, fxpFilename: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BSShader.h
// kNearest, kBilinear, kAnisotropic: CRASHLOGGER_PDB(59818@2026.10.24)
// Pass, kDownsample, kBlur, kDepthOfField, kDepthOfFieldFogged, kDepthOfFieldMaskedFogged, TextureIndex, kTargetTexture, kSourceTexture, kBlurredTexture, kMaskTexture: GUESS(low); named after the effect each pass uses and the passes that use each texture
// ShaderTable, capacity, free, good, sentinel, entries: GUESS(low); a view of the community's hash table type without its template arguments
#pragma once

#include <cstdint>
#include <cstddef>

class MemoryManager
{
public:
    static MemoryManager* GetSingleton();
    void Initialize(std::uint32_t* a_state);                                           // callee at 0xcde810, not compared
    void* Allocate(std::size_t a_size, std::uint32_t a_align, bool a_alignRequired);  // callee at 0xcde250, not compared
};

// Four shader constants of four values each.
struct DofShaderParams
{
    float constants[4][4];  // 00
};
static_assert(sizeof(DofShaderParams) == 0x40, "DofShaderParams size");

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;
extern DofShaderParams g_dofParams20d7410;

inline MemoryManager* MemoryManager::GetSingleton()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.Initialize(&g_memoryManagerState);
    }
    return &g_memoryManager;
}

template <class T>
class NiTPrimitiveArray
{
public:
    virtual ~NiTPrimitiveArray();

    T GetAt(std::uint32_t a_index) const
    {
        return data[a_index];
    }

    void SetAt(std::uint32_t a_index, T a_element)
    {
        if (a_index >= size) {
            size = static_cast<std::uint16_t>(a_index + 1);
            if (a_element) {
                ++activeCount;
            }
        } else {
            if (a_element) {
                if (!data[a_index]) {
                    ++activeCount;
                }
            } else if (data[a_index]) {
                --activeCount;
            }
        }
        data[a_index] = a_element;
    }

    T* data;                    // 08
    std::uint16_t capacity;     // 10
    std::uint16_t size;         // 12
    std::uint16_t activeCount;  // 14
    std::uint16_t growthSize;   // 16
};
static_assert(sizeof(NiTPrimitiveArray<void*>) == 0x18, "NiTPrimitiveArray size");

// The array of objects has the layout of the one of plain values.
template <class T>
class NiTObjectArray
{
public:
    virtual ~NiTObjectArray();

    T* data;                    // 08
    std::uint16_t capacity;     // 10
    std::uint16_t size;         // 12
    std::uint16_t activeCount;  // 14
    std::uint16_t growthSize;   // 16
};

template <class T>
class NiPointer;
class NiTexture;
class ImageSpaceTexture;
class EffectInput;
class BSFixedString;
enum class TextureFilterMode : std::int32_t
{
    kNearest = 0,
    kBilinear = 1,
    kAnisotropic = 3
};

// The base of everything an effect can be given as its parameters.
class ImageSpaceEffectParam
{
public:
    virtual ~ImageSpaceEffectParam();
};

// The shader constants, textures and filter modes one pass is drawn with.
class ImageSpaceShaderParam : public ImageSpaceEffectParam
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::GetSingleton()->Allocate(a_size, 0, false);
    }

    ImageSpaceShaderParam();                                                   // callee at 0x152ae10, not compared
    void Function150b630(std::int32_t a_vertexConstants, std::int32_t a_pixelConstants);  // callee at 0x150b630, not compared
    void SetBlurClearMode();                                                   // callee at 0x152b1e0, not compared
    void Function152b1b0(std::int32_t a_idx, void* a_data, std::int32_t a_n);  // callee at 0x152b1b0, not compared

    std::uint32_t unk08;                                  // 08
    bool SLIMode;                                         // 0C
    std::uint64_t unk10;                                  // 10
    std::uint64_t unk18;                                  // 18
    bool unk20;                                           // 20
    std::uint32_t unk24;                                  // 24
    float unk28;                                          // 28
    float* vertexConstantGroup;                           // 30
    std::uint32_t vertexConstantGroupSize;                // 38
    float* pixelConstantGroup;                            // 40
    std::uint32_t pixelConstantGroupSize;                 // 48
    NiTObjectArray<NiPointer<NiTexture>> textures;        // 50
    NiTPrimitiveArray<TextureFilterMode> textureFilterModes;  // 68
};
static_assert(offsetof(ImageSpaceShaderParam, pixelConstantGroup) == 0x40, "pixelConstantGroup offset");
static_assert(offsetof(ImageSpaceShaderParam, textures) == 0x50, "textures offset");
static_assert(sizeof(ImageSpaceShaderParam) == 0x80, "ImageSpaceShaderParam size");

// The engine's dynamic array; here only its size is read.
template <class T>
class BSTArray
{
public:
    std::uint32_t Size() const { return size; }

    T* data;                 // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};

class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI();  // 00
};

class BSReloadShaderI
{
public:
    virtual void Unk_00() = 0;  // 00
};

// The shaders of one stage by their technique; only its size matters here.
struct ShaderTable
{
    std::uint64_t unk00;     // 00
    std::uint32_t unk08;     // 08
    std::uint32_t capacity;  // 0C
    std::uint32_t free;      // 10
    std::uint32_t good;      // 14
    const void*   sentinel;  // 18
    std::uint64_t unk20;     // 20
    void*         entries;   // 28
};
static_assert(sizeof(ShaderTable) == 0x30, "ShaderTable size");

class NiRefObject
{
public:
    virtual ~NiRefObject();  // 00

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

class BSShader :
    public NiRefObject,          // 00
    public NiBoneMatrixSetterI,  // 10
    public BSReloadShaderI       // 18
{
public:
    ~BSShader() override;

    std::int32_t shaderType;     // 20
    ShaderTable  vertexShaders;  // 28
    ShaderTable  pixelShaders;   // 58
    const char*  fxpFilename;    // 88
};
static_assert(offsetof(BSShader, vertexShaders) == 0x28, "BSShader::vertexShaders offset");
static_assert(sizeof(BSShader) == 0x90, "BSShader size");

class ImageSpaceEffect
{
public:
    virtual ~ImageSpaceEffect();

    bool active;                                       // 08
    bool unk09;                                        // 09
    NiTPrimitiveArray<ImageSpaceEffect*> effects;            // 10
    NiTPrimitiveArray<ImageSpaceEffectParam*> effectParams;  // 28
    NiTPrimitiveArray<ImageSpaceTexture*> effectTextures;    // 40
    NiTPrimitiveArray<EffectInput*> effectInputs;            // 58
    NiTPrimitiveArray<std::int32_t> unk70;                   // 70
    bool unk88;                                        // 88
};
static_assert(offsetof(ImageSpaceEffect, effectParams) == 0x28, "effectParams offset");
static_assert(sizeof(ImageSpaceEffect) == 0x90, "ImageSpaceEffect size");

// An effect that is one shader; the two name lists tell how many constants the shader takes.
class BSImagespaceShader : public BSShader, public ImageSpaceEffect
{
public:
    const char* name;                         // 120
    const char* originalShaderName;           // 128
    std::uint64_t unk130;                     // 130
    BSTArray<BSFixedString> vsConstantNames;  // 138
    BSTArray<BSFixedString> psConstantNames;  // 150
};
static_assert(offsetof(BSImagespaceShader, vsConstantNames) == 0x138, "vsConstantNames offset");
static_assert(offsetof(BSImagespaceShader, psConstantNames) == 0x150, "psConstantNames offset");

struct ImageSpaceManager
{
    // The places in the list of effects that are used here.
    enum ImageSpaceEffectEnum
    {
        Blur7 = 11,
        ISDepthOfField = 45,
        ISDepthOfFieldFogged = 46,
        ISDepthOfFieldMaskedFogged = 47,
        ISHDRDownSample4 = 58
    };

    std::uint8_t unk00[0x20];
    NiTPrimitiveArray<ImageSpaceEffect*> effects;  // 20
};
static_assert(offsetof(ImageSpaceManager, effects) == 0x20, "ImageSpaceManager effects offset");

class ImageSpaceEffectDepthOfField : public ImageSpaceEffect
{
public:
    enum : std::int32_t
    {
        kDofParamSize = 0x40
    };

    // The passes in the order they are set up.
    enum Pass : std::int32_t
    {
        kDownsample = 0,
        kBlur = 1,
        kDepthOfField = 2,
        kDepthOfFieldFogged = 3,
        kDepthOfFieldMaskedFogged = 4,
        kPassCount = 5
    };

    // The effect's textures by what the passes use them for. What textures 3, 4 and 5 hold is not known.
    enum TextureIndex : std::int32_t
    {
        kTargetTexture = 0,
        kSourceTexture = 1,
        kBlurredTexture = 2,
        kMaskTexture = 6
    };

    void Setup(ImageSpaceManager* a_mgr, ImageSpaceEffectParam* a_param);  // compared: 0x1550d20
    void Function1553df0(std::int32_t a_count);                            // callee at 0x1553df0, not compared
    // Sets the input textures of a pass and how each is filtered; callee at 0x1554270, not compared.
    void Function1554270(std::int32_t a_pass, std::int32_t a_texture1,
        TextureFilterMode a_mode1);
    // Sets the input textures of a pass and how each is filtered; callee at 0x1554310, not compared.
    void Function1554310(std::int32_t a_pass, std::int32_t a_texture1, std::int32_t a_texture2,
        TextureFilterMode a_mode1, TextureFilterMode a_mode2);
    // Sets the input textures of a pass and how each is filtered; callee at 0x1554480, not compared.
    void Function1554480(std::int32_t a_pass, std::int32_t a_texture1, std::int32_t a_texture2, std::int32_t a_texture3, std::int32_t a_texture4,
        TextureFilterMode a_mode1, TextureFilterMode a_mode2, TextureFilterMode a_mode3, TextureFilterMode a_mode4);
    // Sets the input textures of a pass and how each is filtered; callee at 0x1554550, not compared.
    void Function1554550(std::int32_t a_pass, std::int32_t a_texture1, std::int32_t a_texture2, std::int32_t a_texture3, std::int32_t a_texture4, std::int32_t a_texture5,
        TextureFilterMode a_mode1, TextureFilterMode a_mode2, TextureFilterMode a_mode3, TextureFilterMode a_mode4, TextureFilterMode a_mode5);
    void Function1554150(std::int32_t a_pass, ImageSpaceEffect* a_effect, ImageSpaceShaderParam* a_param, std::int32_t a_target);  // callee at 0x1554150, not compared
};
