// Source exposure: mixed (local pinned-image analysis and labelled declarations).
// Code origin: reconstructed from the pinned image listing with adapted sibling helpers below.
// Adapted bodies: NiPointer::~NiPointer, NiPointer::operator=, NiRefObject::DecRefCount, BSShaderAccumulator::DecRefCount (sibling similarity cited below, CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCubeMapCamera, NiCamera, NiAVObject, NiRefObject, NiPointer, BSShaderAccumulator, NiFrustum, NiPoint3, NiColorA, scenes, accumulator, silhouetteColor, viewFrustum, activeShadowSceneNode, renderMode, eyePosition, RenderFaces, SetFace: CRASHLOGGER_PDB(59818@2026.10.24)
// DeleteThis, DecRefCount, UpdateViewPort: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::~NiPointer, NiPointer::operator=, NiRefObject::DecRefCount, BSShaderAccumulator::DecRefCount: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPointer::~NiPointer, NiPointer::operator=, NiRefObject::DecRefCount, BSShaderAccumulator::DecRefCount: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// BSShaderAccumulatorMethods, StartAccumulating, CullDescriptor, DispatchCullAndAccumulate, RenderTargetManager, SetCubeMapRenderTarget, SetDepthStencilRenderTarget, Renderer, UpdateRenderTargetsAndStates, RenderCameraView, SceneArray, Data, Clear, g_renderTargetManager, g_renderer, g_shadowSceneNode, g_stateDirtyFlags, g_depthStencilMode, g_depthStencilModeCurrent, g_cullMode, worldTranslate, refCount, methods, precedingStartAccumulating, ptr, r, g, b, a, data, capacity, size, camera, frustum, scene, unk08, unk18, unk28, unk50, unk60, unkB8, unk178, unrecovered0C, unrecovered10, unrecovered14, unrecovered30, unrecovered48, unrecovered54, unrecovered61, unrecoveredAC, unrecoveredB9, unrecovered110, unrecovered128, unrecovered154, unrecovered16C, unrecovered1A8: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../generated/crashlogger_pdb/types/NiFrustum.h"
#include "../generated/crashlogger_pdb/types/NiPoint3.h"

struct NiColorA
{
    float r;
    float g;
    float b;
    float a;
};
static_assert(sizeof(NiColorA) == 0x10, "NiColorA size");

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    void DecRefCount()
    {
        // Atomic refcount decrement before virtual deletion.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            DeleteThis();
        }
    }

    long refCount;  // 0x08
    std::uint32_t unrecovered0C;
};
static_assert(offsetof(NiRefObject, refCount) == 0x08, "refCount offset");
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

template <class T>
struct NiPointer
{
    T* ptr;

    NiPointer() : ptr(nullptr) {}

    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(const NiPointer& other)
    {
        return operator=(other.ptr);
    }

    NiPointer& operator=(T* object)
    {
        T* old = ptr;
        if (old != object) {
            if (object) {
                // Atomic refcount increment for shared object ownership.
                _InterlockedIncrement(&object->refCount);
            }
            ptr = object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }
};

class NiAVObject : public NiRefObject
{
public:
    unsigned char unrecovered10[0x90];
    NiPoint3 worldTranslate;  // 0xA0
    unsigned char unrecoveredAC[0x64];
};
static_assert(offsetof(NiAVObject, worldTranslate) == 0xA0, "worldTranslate offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiCamera : public NiAVObject
{
public:
    void RenderCameraView(class BSShaderAccumulator* acc, std::uint32_t flags);

    unsigned char unrecovered110[0x40];
    NiFrustum viewFrustum;  // 0x150
    unsigned char unrecovered16C[0x1C];
};
static_assert(offsetof(NiCamera, viewFrustum) == 0x150, "viewFrustum offset");
static_assert(sizeof(NiCamera) == 0x188, "NiCamera size");

class BSShaderAccumulator;

struct BSShaderAccumulatorMethods
{
    void* precedingStartAccumulating[37];
    void (*StartAccumulating)(BSShaderAccumulator* self, const NiCamera* camera);  // +0x128
};
static_assert(offsetof(BSShaderAccumulatorMethods, StartAccumulating) == 0x128, "StartAccumulating slot offset");

class BSShaderAccumulator
{
public:
    const BSShaderAccumulatorMethods* methods;  // 0x00
    long refCount;                              // 0x08
    unsigned char unrecovered0C[0xAC];
    bool unkB8;                                 // 0xB8
    unsigned char unrecoveredB9[0x5F];
    NiColorA silhouetteColor;                   // 0x118
    unsigned char unrecovered128[0x20];
    void* activeShadowSceneNode;                // 0x148
    std::uint32_t renderMode;                   // 0x150
    unsigned char unrecovered154[0x18];
    NiPoint3 eyePosition;                       // 0x16C
    bool unk178;                                // 0x178

    void DecRefCount()
    {
        // Atomic refcount decrement before virtual deletion.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            reinterpret_cast<NiRefObject*>(this)->DeleteThis();
        }
    }
};
static_assert(offsetof(BSShaderAccumulator, unkB8) == 0xB8, "unkB8 offset");
static_assert(offsetof(BSShaderAccumulator, silhouetteColor) == 0x118, "silhouetteColor offset");
static_assert(offsetof(BSShaderAccumulator, activeShadowSceneNode) == 0x148, "activeShadowSceneNode offset");
static_assert(offsetof(BSShaderAccumulator, renderMode) == 0x150, "renderMode offset");
static_assert(offsetof(BSShaderAccumulator, eyePosition) == 0x16C, "eyePosition offset");
static_assert(offsetof(BSShaderAccumulator, unk178) == 0x178, "unk178 offset");

struct CullDescriptor
{
    CullDescriptor();
    ~CullDescriptor() = default;

    void DispatchCullAndAccumulate(bool a_flag1, bool a_flag2);

    NiPointer<BSShaderAccumulator> accumulator;  // 0x00
    NiPointer<NiRefObject> unk08;                // 0x08
    NiPointer<NiCamera> camera;                  // 0x10
    void* unk18;                                 // 0x18
    NiFrustum* frustum;                          // 0x20
    void* unk28;                                 // 0x28
    unsigned char unrecovered30[0x10];
    NiPointer<NiAVObject> scene;                 // 0x40
    unsigned char unrecovered48[0x08];
    std::uint32_t unk50;                         // 0x50
    unsigned char unrecovered54[0x0C];
    bool unk60;                                  // 0x60
    unsigned char unrecovered61[0x07];
};
static_assert(offsetof(CullDescriptor, camera) == 0x10, "camera offset");
static_assert(offsetof(CullDescriptor, frustum) == 0x20, "frustum offset");
static_assert(offsetof(CullDescriptor, scene) == 0x40, "scene offset");
static_assert(offsetof(CullDescriptor, unk50) == 0x50, "unk50 offset");
static_assert(offsetof(CullDescriptor, unk60) == 0x60, "unk60 offset");
static_assert(sizeof(CullDescriptor) == 0x68, "CullDescriptor size");

struct RenderTargetManager
{
    void SetCubeMapRenderTarget(std::int32_t target, std::uint32_t mode, std::uint32_t face, bool clear);
    void SetDepthStencilRenderTarget(std::uint32_t target, std::uint32_t mode, std::uint32_t slice, bool readOnly);
};

struct Renderer
{
    void UpdateViewPort(std::uint32_t a_x, std::uint32_t a_y, bool a_force);
    void UpdateRenderTargetsAndStates(std::uint32_t a_flags);
};

extern RenderTargetManager g_renderTargetManager;
extern Renderer g_renderer;
extern void* g_shadowSceneNode;
extern std::uint32_t g_stateDirtyFlags;
extern std::uint32_t g_depthStencilMode;
extern std::uint32_t g_depthStencilModeCurrent;
extern std::uint32_t g_cullMode;

template <class T>
struct SceneArray
{
    void* data;              // 0x00
    std::uint32_t capacity;  // 0x08
    std::uint32_t unrecovered0C;
    std::uint32_t size;      // 0x10
    std::uint32_t unrecovered14;

    T* Data() const
    {
        return static_cast<T*>(data);
    }

    const T& operator[](std::uint32_t index) const
    {
        return Data()[index];
    }

    void Clear()
    {
        T* ptr = Data();
        if (ptr) {
            std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                ptr[i].~T();
            }
            size = 0;
        }
    }
};
static_assert(sizeof(SceneArray<NiPointer<NiAVObject>>) == 0x18, "SceneArray size");

class BSCubeMapCamera : public NiCamera
{
public:
    void SetFace(std::uint32_t face);
    void RenderFaces(std::uint32_t faceMask, bool useSilhouette, bool clearScenes, bool altMode);  // compared: 0x1559ea0

    SceneArray<NiPointer<NiAVObject>> scenes;   // 0x188
    NiPointer<BSShaderAccumulator> accumulator; // 0x1A0
    unsigned char unrecovered1A8[0x10];
    NiColorA silhouetteColor;                   // 0x1B8
};
static_assert(offsetof(BSCubeMapCamera, scenes) == 0x188, "scenes offset");
static_assert(offsetof(BSCubeMapCamera, accumulator) == 0x1A0, "accumulator offset");
static_assert(offsetof(BSCubeMapCamera, silhouetteColor) == 0x1B8, "silhouetteColor offset");
static_assert(sizeof(BSCubeMapCamera) == 0x1C8, "BSCubeMapCamera size");
