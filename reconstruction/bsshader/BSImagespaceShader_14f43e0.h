// Source exposure: mixed (the executable's run-time type information; the pinned image listing; sibling body through a matched unit; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing, except BSTArray::Add (see Adapted bodies).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: BSTArray::Add, from reconstruction/bscore/BSTArray_3aa130.h (author-permission)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/debugshader.cpp:959 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/debugshader.cpp:1023 resembles Larger (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiRefObject, NiBoneMatrixSetterI, BSReloadShaderI, BSShader, ImageSpaceEffect, ImageSpaceTexture, BSImagespaceShader: EXE_RTTI
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI
// Add, AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTPrimitiveArray, effectTextures, Unk_00: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetSize: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name of the same step of NiTArray there
// fxpFilename, active, name, originalShaderName, vsConstantNames, psConstantNames, samplerNames, uavNames, computeShader, isComputeShader: CRASHLOGGER_PDB(59818@2026.10.24)
// data, pBuffer, iAllocSize, iSize, pAllocator, QSize, Reserve, Larger, kNotFound, CreateShaders, SetInput: GUESS(low)
// BSImagespaceShaderAlphaBlend, BSImagespaceShaderApplyReflections, BSImagespaceShaderDoubleVision, BSImagespaceShaderRadialBlur, BSImagespaceShaderRadialBlurHigh, BSImagespaceShaderRadialBlurMedium, BSImagespaceShaderReflectionsDebugSpecMask, BSImagespaceShaderReflectionsRayTracing: EXE_RTTI
// BSImagespaceShaderRefraction, BSImagespaceShaderVolumetricLighting, BSImagespaceShaderWaterBlendHeightmaps, BSImagespaceShaderWaterFlow, BSImagespaceShaderWorldMap, BSImagespaceShaderWorldMapNoSkyBlur: EXE_RTTI
// kDepthTexture, kMagnitudeConstant, kScaleConstant, kTimeConstant, kColorConstant, kISAlphaBlendShaderName, kAlphaBlendClassName, kColor1Constant: GUESS(low) STANDIN
// kColor2Constant, kColor3Constant, kColor4Constant, kColor5Constant, kColor6Constant, kColor7Constant, kColor8Constant, kColor9Constant: GUESS(low) STANDIN
// kColor10Constant, kColor11Constant, kColor12Constant, kColor13Constant, kColor14Constant, kColor15Constant, kTintMask0Texture, kTintMask1Texture: GUESS(low) STANDIN
// kTintMask2Texture, kTintMask3Texture, kTintMask4Texture, kTintMask5Texture, kTintMask6Texture, kTintMask7Texture, kTintMask8Texture, kTintMask9Texture: GUESS(low) STANDIN
// kTintMask10Texture, kTintMask11Texture, kTintMask12Texture, kTintMask13Texture, kTintMask14Texture, kTintMask15Texture, kISBlurShaderName, kBlurScaleConstant: GUESS(low) STANDIN
// kBlurOffsetsConstant, kBlurOffsets1Constant, kBlurOffsets2Constant, kImageTexture, kBlurOffsets3Constant, kBlurOffsets4Constant, kBlurOffsets5Constant, kBlurOffsets6Constant: GUESS(low) STANDIN
// kBlurOffsets7Constant, kBlurOffsets8Constant, kBlurOffsets9Constant, kBlurOffsets10Constant, kBlurOffsets11Constant, kBlurOffsets12Constant, kBlurOffsets13Constant, kBlurOffsets14Constant: GUESS(low) STANDIN
// kBlurBrightPassConstant, kAvgLumTexture, kISDoubleVisionShaderName, kDoubleVisionClassName, kBlurParamsConstant, kDoubleVisParamsConstant, kSrc0Texture, kSrc1Texture: GUESS(low) STANDIN
// kTintConstant, kTexelSizeConstant, kISWorldMapShaderName, kWorldMapClassName, kCameraParamsConstant, kDepthParamsConstant, kISWorldMapNoSkyBlurShaderName, kWorldMapNoSkyBlurClassName: GUESS(low) STANDIN
// kISRadialBlurShaderName, kRadialBlurClassName, kParamsConstant, kCenterConstant, kISRadialBlurMediumShaderName, kRadialBlurMediumClassName, kISRadialBlurHighShaderName, kRadialBlurHighClassName: GUESS(low) STANDIN
// kISRefractionShaderName, kRefractionClassName, kISWaterDisplacementShaderName, kBlendAmountConstant, kTextureOffsetConstant, kFDampConstant, kRainVarsConstant, kWadingVarsConstant: GUESS(low) STANDIN
// kISWaterBlendHeightmapsShaderName, kWaterBlendHeightmapsClassName, kHeightMap01Texture, kHeightMap02Texture, kISVolumetricLightingShaderName, kImageSpaceShaderVolumetricLightingClassName, kViewProjConstant, kViewProj1Constant: GUESS(low) STANDIN
// kViewProj2Constant, kViewProj3Constant, kInvViewProjConstant, kInvViewProj1Constant, kInvViewProj2Constant, kInvViewProj3Constant, kShadowSampleParamConstant, kShadowMapProjConstant: GUESS(low) STANDIN
// kShadowMapProj1Constant, kShadowMapProj2Constant, kShadowMapProj3Constant, kShadowMapProj4Constant, kShadowMapProj5Constant, kLightColorIntensityConstant, kShadowMapTexture, kISWaterFlowShaderName: GUESS(low) STANDIN
// kWaterFlowClassName, kCellOffsetConstant, kLastCenterConstant, kRadiusConstant, kStrengthConstant, kFalloffConstant, kFlowVectorConstant, kFlowmapTexture: GUESS(low) STANDIN
// kApplyReflectionsShaderName, kApplyReflectionsClassName, kISApplyReflectionsShaderName, kSSRParamsConstant, kSSRSourceTexture, kWaterMaskTexture, kMainBufferTexture, kReflectionsRayTracingShaderName: GUESS(low) STANDIN
// kReflectionsRayTracingClassName, kISReflectionsRayTracingShaderName, kDefaultNormalConstant, kNormalSamplerTexture, kColorSamplerTexture, kDepthSamplerTexture, kAlphaSamplerTexture, kReflectionsDebugSpecMaskShaderName: GUESS(low) STANDIN
// kReflectionsDebugSpecMaskClassName: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// The index an array add returns when there is no room.
constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

// The larger of two values.
template <class T>
T Larger(T a_left, T a_right)
{
    return a_left > a_right ? a_left : a_right;
}

// The element count of an engine array and its shared growth steps.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        // Nothing to release.
        virtual ~IAllocatorFunctor() {}
    };

    ~BSTArrayBase();

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20
    void Reserve(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10

    std::uint32_t iSize;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    ~BSTArrayHeapAllocator();

    void* QBuffer() { return pBuffer; }
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void* pBuffer;             // 00
    std::uint32_t iAllocSize;  // 08
};

// Forwards the growth step's calls to one allocator.
template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Remembers the allocator to forward to.
    BSTArrayAllocatorFunctor(A* a_allocator) :
        pAllocator(a_allocator)
    {
    }

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    A* pAllocator;  // 08
};

template <class T, class A = BSTArrayHeapAllocator>
class BSTArray : public A, public BSTArrayBase
{
public:
    std::uint32_t QSize() const { return iSize; }

    // Grows the block to hold a_newSize elements.
    void Reserve(std::uint32_t a_newSize)
    {
        BSTArrayBase::Reserve(BSTArrayAllocatorFunctor<A>(this), A::QAllocSize(), a_newSize, sizeof(T));
    }

    // Appends an element built from a_arg; returns its index, or kNotFound when there is no room.
    template <class U>
    std::uint32_t Add(U a_arg)
    {
        std::uint32_t index = BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<A>(this), A::QAllocSize(), sizeof(T));
        if (index != kNotFound) {
            T* item = static_cast<T*>(A::QBuffer()) + index;
            new (item) T(a_arg);
        }
        return index;
    }
};
static_assert(sizeof(BSTArray<const char*>) == 0x18, "BSTArray size");

template <class T>
class NiTPrimitiveArray
{
public:
    virtual ~NiTPrimitiveArray();

    void SetSize(std::uint32_t a_size);  // callee at 0x150b8f0

    T* data;                // 08
    std::uint64_t unk10;    // 10
};
static_assert(sizeof(NiTPrimitiveArray<void*>) == 0x18, "NiTPrimitiveArray size");

class NiRefObject
{
public:
    virtual ~NiRefObject();

    std::uint32_t unk08;  // 08
};

class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI();
};

class BSReloadShaderI
{
public:
    virtual void Unk_00();
};

class BSShader : public NiRefObject, public NiBoneMatrixSetterI, public BSReloadShaderI
{
public:
    ~BSShader() override;

    std::uint8_t unk20[0x68];  // 20
    const char* fxpFilename;   // 88
};
static_assert(offsetof(BSShader, fxpFilename) == 0x88, "fxpFilename offset");
static_assert(sizeof(BSShader) == 0x90, "BSShader size");

class ImageSpaceTexture;

// One full-screen step with its input textures.
class ImageSpaceEffect
{
public:
    virtual ~ImageSpaceEffect();

    // Uses a texture as one of the inputs of the pass.
    void SetInput(std::uint32_t a_index, ImageSpaceTexture* a_texture, std::uint32_t a_filterMode);  // callee at 0x1554640

    bool active;                               // 08
    std::uint8_t unk09[0x37];                  // 09
    NiTPrimitiveArray<ImageSpaceTexture*> effectTextures;  // 40
    std::uint8_t unk58[0x30];                  // 58
    bool unk88;                                // 88
};
static_assert(sizeof(ImageSpaceEffect) == 0x90, "ImageSpaceEffect size");

// A shader that draws or computes one full-screen step.
class BSImagespaceShader : public BSShader, public ImageSpaceEffect
{
public:
    explicit BSImagespaceShader(const char* a_name);  // callee at 0x1564680
    ~BSImagespaceShader() override;

    void CreateShaders();  // callee at 0x1565200

    const char* name;                      // 120
    const char* originalShaderName;        // 128
    std::uint32_t unk130;                  // 130
    std::uint8_t unk134;                   // 134
    BSTArray<const char*> vsConstantNames;  // 138
    BSTArray<const char*> psConstantNames;  // 150
    BSTArray<const char*> samplerNames;     // 168
    BSTArray<const char*> uavNames;         // 180
    void* computeShader;                   // 198
    bool unk1A0;                           // 1A0
    bool isComputeShader;                  // 1A1
};
static_assert(offsetof(BSImagespaceShader, name) == 0x120, "name offset");
static_assert(offsetof(BSImagespaceShader, uavNames) == 0x180, "uavNames offset");
static_assert(sizeof(BSImagespaceShader) == 0x1A8, "BSImagespaceShader size");

class BSImagespaceShaderAlphaBlend : public BSImagespaceShader
{
public:
    BSImagespaceShaderAlphaBlend();
};

class BSImagespaceShaderApplyReflections : public BSImagespaceShader
{
public:
    BSImagespaceShaderApplyReflections();
};

class BSImagespaceShaderDoubleVision : public BSImagespaceShader
{
public:
    BSImagespaceShaderDoubleVision();
};

class BSImagespaceShaderRadialBlur : public BSImagespaceShader
{
public:
    BSImagespaceShaderRadialBlur();
};

class BSImagespaceShaderRadialBlurHigh : public BSImagespaceShader
{
public:
    BSImagespaceShaderRadialBlurHigh();
};

class BSImagespaceShaderRadialBlurMedium : public BSImagespaceShader
{
public:
    BSImagespaceShaderRadialBlurMedium();
};

class BSImagespaceShaderReflectionsDebugSpecMask : public BSImagespaceShader
{
public:
    BSImagespaceShaderReflectionsDebugSpecMask();
};

class BSImagespaceShaderReflectionsRayTracing : public BSImagespaceShader
{
public:
    BSImagespaceShaderReflectionsRayTracing();
};

class BSImagespaceShaderRefraction : public BSImagespaceShader
{
public:
    BSImagespaceShaderRefraction();
};

class BSImagespaceShaderVolumetricLighting : public BSImagespaceShader
{
public:
    BSImagespaceShaderVolumetricLighting();
};

class BSImagespaceShaderWaterBlendHeightmaps : public BSImagespaceShader
{
public:
    BSImagespaceShaderWaterBlendHeightmaps();
};

class BSImagespaceShaderWaterFlow : public BSImagespaceShader
{
public:
    BSImagespaceShaderWaterFlow();
};

class BSImagespaceShaderWorldMap : public BSImagespaceShader
{
public:
    BSImagespaceShaderWorldMap();
};

class BSImagespaceShaderWorldMapNoSkyBlur : public BSImagespaceShader
{
public:
    BSImagespaceShaderWorldMapNoSkyBlur();
};

// Names of shaders, shader files, constants, textures and outputs that the passes refer to.
extern const char kDepthTexture[];
extern const char kMagnitudeConstant[];
extern const char kScaleConstant[];
extern const char kTimeConstant[];
extern const char kColorConstant[];
extern const char kISAlphaBlendShaderName[];
extern const char kAlphaBlendClassName[];
extern const char kColor1Constant[];
extern const char kColor2Constant[];
extern const char kColor3Constant[];
extern const char kColor4Constant[];
extern const char kColor5Constant[];
extern const char kColor6Constant[];
extern const char kColor7Constant[];
extern const char kColor8Constant[];
extern const char kColor9Constant[];
extern const char kColor10Constant[];
extern const char kColor11Constant[];
extern const char kColor12Constant[];
extern const char kColor13Constant[];
extern const char kColor14Constant[];
extern const char kColor15Constant[];
extern const char kTintMask0Texture[];
extern const char kTintMask1Texture[];
extern const char kTintMask2Texture[];
extern const char kTintMask3Texture[];
extern const char kTintMask4Texture[];
extern const char kTintMask5Texture[];
extern const char kTintMask6Texture[];
extern const char kTintMask7Texture[];
extern const char kTintMask8Texture[];
extern const char kTintMask9Texture[];
extern const char kTintMask10Texture[];
extern const char kTintMask11Texture[];
extern const char kTintMask12Texture[];
extern const char kTintMask13Texture[];
extern const char kTintMask14Texture[];
extern const char kTintMask15Texture[];
extern const char kISBlurShaderName[];
extern const char kBlurScaleConstant[];
extern const char kBlurOffsetsConstant[];
extern const char kBlurOffsets1Constant[];
extern const char kBlurOffsets2Constant[];
extern const char kImageTexture[];
extern const char kBlurOffsets3Constant[];
extern const char kBlurOffsets4Constant[];
extern const char kBlurOffsets5Constant[];
extern const char kBlurOffsets6Constant[];
extern const char kBlurOffsets7Constant[];
extern const char kBlurOffsets8Constant[];
extern const char kBlurOffsets9Constant[];
extern const char kBlurOffsets10Constant[];
extern const char kBlurOffsets11Constant[];
extern const char kBlurOffsets12Constant[];
extern const char kBlurOffsets13Constant[];
extern const char kBlurOffsets14Constant[];
extern const char kBlurBrightPassConstant[];
extern const char kAvgLumTexture[];
extern const char kISDoubleVisionShaderName[];
extern const char kDoubleVisionClassName[];
extern const char kBlurParamsConstant[];
extern const char kDoubleVisParamsConstant[];
extern const char kSrc0Texture[];
extern const char kSrc1Texture[];
extern const char kTintConstant[];
extern const char kTexelSizeConstant[];
extern const char kISWorldMapShaderName[];
extern const char kWorldMapClassName[];
extern const char kCameraParamsConstant[];
extern const char kDepthParamsConstant[];
extern const char kISWorldMapNoSkyBlurShaderName[];
extern const char kWorldMapNoSkyBlurClassName[];
extern const char kISRadialBlurShaderName[];
extern const char kRadialBlurClassName[];
extern const char kParamsConstant[];
extern const char kCenterConstant[];
extern const char kISRadialBlurMediumShaderName[];
extern const char kRadialBlurMediumClassName[];
extern const char kISRadialBlurHighShaderName[];
extern const char kRadialBlurHighClassName[];
extern const char kISRefractionShaderName[];
extern const char kRefractionClassName[];
extern const char kISWaterDisplacementShaderName[];
extern const char kBlendAmountConstant[];
extern const char kTextureOffsetConstant[];
extern const char kFDampConstant[];
extern const char kRainVarsConstant[];
extern const char kWadingVarsConstant[];
extern const char kISWaterBlendHeightmapsShaderName[];
extern const char kWaterBlendHeightmapsClassName[];
extern const char kHeightMap01Texture[];
extern const char kHeightMap02Texture[];
extern const char kISVolumetricLightingShaderName[];
extern const char kImageSpaceShaderVolumetricLightingClassName[];
extern const char kViewProjConstant[];
extern const char kViewProj1Constant[];
extern const char kViewProj2Constant[];
extern const char kViewProj3Constant[];
extern const char kInvViewProjConstant[];
extern const char kInvViewProj1Constant[];
extern const char kInvViewProj2Constant[];
extern const char kInvViewProj3Constant[];
extern const char kShadowSampleParamConstant[];
extern const char kShadowMapProjConstant[];
extern const char kShadowMapProj1Constant[];
extern const char kShadowMapProj2Constant[];
extern const char kShadowMapProj3Constant[];
extern const char kShadowMapProj4Constant[];
extern const char kShadowMapProj5Constant[];
extern const char kLightColorIntensityConstant[];
extern const char kShadowMapTexture[];
extern const char kISWaterFlowShaderName[];
extern const char kWaterFlowClassName[];
extern const char kCellOffsetConstant[];
extern const char kLastCenterConstant[];
extern const char kRadiusConstant[];
extern const char kStrengthConstant[];
extern const char kFalloffConstant[];
extern const char kFlowVectorConstant[];
extern const char kFlowmapTexture[];
extern const char kApplyReflectionsShaderName[];
extern const char kApplyReflectionsClassName[];
extern const char kISApplyReflectionsShaderName[];
extern const char kSSRParamsConstant[];
extern const char kSSRSourceTexture[];
extern const char kWaterMaskTexture[];
extern const char kMainBufferTexture[];
extern const char kReflectionsRayTracingShaderName[];
extern const char kReflectionsRayTracingClassName[];
extern const char kISReflectionsRayTracingShaderName[];
extern const char kDefaultNormalConstant[];
extern const char kNormalSamplerTexture[];
extern const char kColorSamplerTexture[];
extern const char kDepthSamplerTexture[];
extern const char kAlphaSamplerTexture[];
extern const char kReflectionsDebugSpecMaskShaderName[];
extern const char kReflectionsDebugSpecMaskClassName[];
