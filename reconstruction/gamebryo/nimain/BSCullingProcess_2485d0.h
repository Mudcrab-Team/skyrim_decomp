// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: reconstructed from the contributor-owned image with adapted sibling helpers below.
// Adapted bodies: NiPointer::operator=, NiRefObject::IncRefCount, NiRefObject::DecRefCount (momusdigital/fnv_decomp@2b07cb3e, momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LocalMapCullingProcess, BSCullingProcess, BSCullingJob, LocalMapCamera, BSShaderAccumulator, BSShaderManager, ImageSpaceShaderParam, ShadowSceneNode, NiNode, NiAVObject, NiCamera, NiRefObject, NiPointer, TES, GridCellArray, TESObjectCELL, TESWorldSpace, RenderTargetManager, cullingProcess, cullingJob, camera, accumulator, imageSpaceShaderParam, renderMode, unk30358, gridCells, interiorCell, worldSpace, cellState, disableLightUpdate, GetSkyCell, DispatchCullAndAccumulate, RenderCameraView, RenderFirstPersonView_End, SetDepthStencilRenderTarget, GetDepthStencilTarget_MAIN, SetRenderTarget, SetRenderMode: CRASHLOGGER_PDB(59818@2026.10.24)
// DeleteThis, IncRefCount, DecRefCount, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::operator=: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiPointer::operator=, NiRefObject::IncRefCount, NiRefObject::DecRefCount: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 (interlocked increment)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (interlocked decrement and DeleteThis)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (ref-counted pointer release)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (ref-counted pointer release)
// RenderLocalMap, LocalMapCellVisitor, ProcessCell, ForEachCell, GetAt, Renderer, SetClearColors, RendererShadowState, SetAlphaBlendMode, SetDepthStencilDepthMode, ImageSpaceManager, LODRootHolder, LODRootContainer, LODRootOwner, SkyObject, GetWorldSpace, HasWorldMapData, SetSkyFlag, SetPixelConstant, TriggerEffect, GetLODRoot, g_shadowSceneNode, g_tes, g_skyObject, g_renderer, g_renderTargetManager, g_imageSpaceManager, g_lodRootOwner, g_shadowState, g_flag33d4c10, g_flag20d663c, g_flag20d663d, g_counter33d3c84, g_flag20d6d78, g_renderSecondPass, refCount, ptr, childrenData, childrenCapacity, childrenSize, shadowSceneNode, sceneGraph, lodRoot, worldFlags, renderWidth, renderHeight, renderTarget, stateUpdateFlags, depthStencilDepthMode, depthStencilDepthModeApplied, alphaBlendMode, owner, unkFlag, lodInner, lodTarget, unrecovered00, unrecovered000, unrecovered00000, unrecovered04, unrecovered10, unrecovered18, unrecovered50, unrecovered60, unrecovered080, unrecovered90, unrecovered0C8, unrecoveredF8, unrecovered110, unrecovered128: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiRefObject {
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
    long refCount;

    // Atomically increments the reference count.
    void IncRefCount()
    {
        // Interlocked increment for thread-safe intrusive reference counting.
        _InterlockedIncrement(&refCount);
    }

    // Atomically decrements the reference count and destroys the object on zero.
    void DecRefCount()
    {
        // Interlocked decrement for thread-safe intrusive reference counting.
        std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
        if (count == 0) {
            DeleteThis();
        }
    }
};

template <class T>
struct NiPointer {
    T* ptr;

    // Replaces the owned pointer while updating intrusive reference counts.
    NiPointer& operator=(T* rhs)
    {
        T* old = ptr;
        if (old != rhs) {
            if (rhs) {
                rhs->IncRefCount();
            }
            ptr = rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }
};

class NiAVObject : public NiRefObject {
public:
    std::uint8_t unrecovered10[0xE4];
    std::uint32_t flags;
    std::uint8_t unrecoveredF8[0x18];
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject {
public:
    NiAVObject* GetAt(std::uint16_t index) const
    {
        return childrenSize <= index ? nullptr : childrenData[index];
    }

    std::uint8_t unrecovered110[0x08];
    NiAVObject** childrenData;
    std::uint16_t childrenCapacity;
    std::uint16_t childrenSize;
};
static_assert(offsetof(NiNode, childrenData) == 0x118, "childrenData offset");
static_assert(offsetof(NiNode, childrenSize) == 0x122, "childrenSize offset");

class ShadowSceneNode : public NiNode {
public:
    std::uint8_t unrecovered128[0xF1];
    bool disableLightUpdate;
};
static_assert(offsetof(ShadowSceneNode, disableLightUpdate) == 0x219, "disableLightUpdate offset");

class BSShaderAccumulator : public NiRefObject {
public:
    void RenderFirstPersonView_End(bool clear);

    std::uint8_t unrecovered10[0x138];
    ShadowSceneNode* shadowSceneNode;
};
static_assert(offsetof(BSShaderAccumulator, shadowSceneNode) == 0x148, "shadowSceneNode offset");

class NiCamera : public NiAVObject {
public:
    void RenderCameraView(BSShaderAccumulator* accumulator, bool flag);
};

struct BSCullingProcess {
    std::uint8_t unrecovered00000[0x301F8];
};
static_assert(sizeof(BSCullingProcess) == 0x301F8, "BSCullingProcess size");

struct BSCullingJob {
    void DispatchCullAndAccumulate(std::uint32_t mode, bool flag2);

    std::uint8_t unrecovered00[0x10];
    NiPointer<NiCamera> camera;
    std::uint8_t unrecovered18[0x28];
    NiPointer<NiAVObject> sceneGraph;
    void* lodRoot;
    std::uint8_t unrecovered50[0x18];
};
static_assert(offsetof(BSCullingJob, camera) == 0x10, "camera offset");
static_assert(offsetof(BSCullingJob, sceneGraph) == 0x40, "sceneGraph offset");
static_assert(offsetof(BSCullingJob, lodRoot) == 0x48, "lodRoot offset");
static_assert(sizeof(BSCullingJob) == 0x68, "BSCullingJob size");

struct LocalMapCamera {
    std::uint8_t unrecovered00[0x58];
    NiCamera* camera;
    std::uint8_t unrecovered60[0x08];
};
static_assert(offsetof(LocalMapCamera, camera) == 0x58, "LocalMapCamera::camera offset");
static_assert(sizeof(LocalMapCamera) == 0x68, "LocalMapCamera size");

struct ImageSpaceShaderParam {
    void SetPixelConstant(std::uint32_t index, float x, float y, float z, float w);

    std::uint8_t unrecovered00[0x80];
};
static_assert(sizeof(ImageSpaceShaderParam) == 0x80, "ImageSpaceShaderParam size");

struct LocalMapCullingProcess;

struct LocalMapCellVisitor {
    void ProcessCell(struct TESObjectCELL* cell);

    LocalMapCullingProcess* owner;
    bool unkFlag;
};

struct TESObjectCELL {
    std::uint8_t unrecovered00[0x44];
    std::uint8_t cellState;
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "cellState offset");

struct GridCellArray {
    std::int32_t ForEachCell(LocalMapCellVisitor* visitor, bool flag);
};

struct TESWorldSpace {
    bool HasWorldMapData();
    TESObjectCELL* GetSkyCell();

    std::uint8_t unrecovered00[0xA0];
    std::uint8_t worldFlags;
};
static_assert(offsetof(TESWorldSpace, worldFlags) == 0xA0, "worldFlags offset");

struct TES {
    TESWorldSpace* GetWorldSpace();

    std::uint8_t unrecovered000[0x78];
    GridCellArray* gridCells;
    std::uint8_t unrecovered080[0x40];
    TESObjectCELL* interiorCell;
    std::uint8_t unrecovered0C8[0x80];
    TESWorldSpace* worldSpace;
};
static_assert(offsetof(TES, gridCells) == 0x78, "gridCells offset");
static_assert(offsetof(TES, interiorCell) == 0xC0, "interiorCell offset");
static_assert(offsetof(TES, worldSpace) == 0x148, "worldSpace offset");

struct LODRootContainer {
    std::uint8_t unrecovered00[0x58];
    std::uint8_t lodTarget;
};

struct LODRootHolder {
    std::uint8_t unrecovered00[0x10];
    LODRootContainer* lodInner;
};

struct LODRootOwner {
    LODRootHolder* GetLODRoot();
};

struct SkyObject {
    void SetSkyFlag(std::uint32_t flag);
};

struct Renderer {
    void SetClearColors(float r, float g, float b, float a);
};

struct RenderTargetManager {
    std::int32_t GetDepthStencilTarget_MAIN();
    void SetDepthStencilRenderTarget(std::int32_t target, std::uint32_t mode, std::uint32_t slice, bool flag);
    void SetRenderTarget(std::uint32_t index, std::uint32_t target, std::uint32_t mode, bool flag);

    std::uint8_t unrecovered00[0x1DC];
    std::uint32_t renderWidth;
    std::uint32_t renderHeight;
};
static_assert(offsetof(RenderTargetManager, renderWidth) == 0x1DC, "renderWidth offset");
static_assert(offsetof(RenderTargetManager, renderHeight) == 0x1E0, "renderHeight offset");

struct RendererShadowState {
    std::uint32_t stateUpdateFlags;
    std::uint8_t unrecovered04[0x84];
    std::uint32_t depthStencilDepthMode;
    std::uint32_t depthStencilDepthModeApplied;
    std::uint8_t unrecovered90[0x20];
    std::uint32_t alphaBlendMode;

    void SetAlphaBlendMode(std::uint32_t mode)
    {
        if (alphaBlendMode != mode) {
            alphaBlendMode = mode;
            stateUpdateFlags |= 0x80u;
        }
    }

    void SetDepthStencilDepthMode(std::uint32_t mode)
    {
        if (depthStencilDepthMode != mode) {
            depthStencilDepthMode = mode;
            if (depthStencilDepthModeApplied != mode) {
                stateUpdateFlags |= 4u;
            } else {
                stateUpdateFlags &= ~4u;
            }
        }
    }
};
static_assert(offsetof(RendererShadowState, depthStencilDepthMode) == 0x88, "depthStencilDepthMode offset");
static_assert(offsetof(RendererShadowState, depthStencilDepthModeApplied) == 0x8C, "depthStencilDepthModeApplied offset");
static_assert(offsetof(RendererShadowState, alphaBlendMode) == 0xB0, "alphaBlendMode offset");

struct ImageSpaceManager {
    void TriggerEffect(std::uint32_t effectId, std::uint32_t targetA, std::uint32_t targetB, ImageSpaceShaderParam* param);
};

struct BSShaderManager {
    static void SetRenderMode(std::uint32_t mode);
};

extern ShadowSceneNode* g_shadowSceneNode;
extern TES* g_tes;
extern SkyObject* g_skyObject;
extern Renderer g_renderer;
extern RenderTargetManager g_renderTargetManager;
extern ImageSpaceManager* g_imageSpaceManager;
extern LODRootOwner* g_lodRootOwner;
extern RendererShadowState g_shadowState;
extern bool g_flag33d4c10;
extern bool g_flag20d663c;
extern bool g_flag20d663d;
extern std::uint32_t g_counter33d3c84;
extern bool g_flag20d6d78;
extern bool g_renderSecondPass;

struct LocalMapCullingProcess {
    void RenderLocalMap();

    BSCullingProcess cullingProcess;
    BSCullingJob cullingJob;
    LocalMapCamera camera;
    BSShaderAccumulator* accumulator;
    ImageSpaceShaderParam imageSpaceShaderParam;
    std::uint32_t renderTarget;
    std::uint32_t renderMode;
    NiNode* unk30358;
};
static_assert(offsetof(LocalMapCullingProcess, cullingJob) == 0x301F8, "cullingJob offset");
static_assert(offsetof(LocalMapCullingProcess, camera) == 0x30260, "camera offset");
static_assert(offsetof(LocalMapCullingProcess, accumulator) == 0x302C8, "accumulator offset");
static_assert(offsetof(LocalMapCullingProcess, imageSpaceShaderParam) == 0x302D0, "imageSpaceShaderParam offset");
static_assert(offsetof(LocalMapCullingProcess, unk30358) == 0x30358, "unk30358 offset");
static_assert(sizeof(LocalMapCullingProcess) == 0x30360, "LocalMapCullingProcess size");
