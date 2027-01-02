// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through included headers; community declarations through included headers; sibling decompilation through AutoMemContext.h and NiPointer.h).
// Code origin: original reconstruction written from the pinned image listing; camera FOV setup follows merged unmapped/support/UI3DSceneManager_98b1d0.cpp (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext, MemoryManager, NiPointer, NiRefObject: from included project headers, labelled there
// NiPoint3_9894d0, NiRect_9894d0, NiFrustum_9894d0, NiUpdateData_9894d0, NiNode_9894d0, NiCamera_9894d0, BSCullingProcess_9894d0, ShadowSceneNode_9894d0, BSShaderAccumulator_9894d0, UI3DSceneManager_9894d0: GUESS(low) STANDIN
// SetShadowSceneNode_9894d0, SetViewFrustum, LookAtWorldPoint, UpdateObjectUpwards, AttachChild, SetCameraFOV, Init, kSceneMemContext_9894d0, kFovScale_9894d0, kHalfAspectScale_9894d0, x, y, z, left, right, top, bottom, fLeft, fRight, fTop, fBottom, fNear, fFar, bOrtho, time, flags, minNearPlaneDist, maxFarNearRatio, port, camera, activeShadowSceneNode, renderMode, cullingProcess, accumulator10, accumulator18, shadowSceneNode, roots, g_defaultFOV20d6b88, g_farClip20bbe30, g_nearClip20bbe18: GUESS(low)
// g_screenWidth33363c4, g_screenHeight33363c8, name, unk00, unk01, unk08, unk10, unk18, unk19, unk20, unk28, unk12C, unk12D, unk12E, unk154, unk168, unk179, unk184, unk218, unk219, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28: GUESS(low)
// Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, a_x, a_y, a_z, a_left, a_right, a_top, a_bottom, a_ortho, a_size, a_numChildren, a_frustum, a_target, a_up, a_data, a_visibleSet, a_arg, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6, a_child, a_first, a_index, a_node, a_fov: GUESS(low)
// Adapted bodies: UI3DSceneManager_9894d0::SetCameraFOV follows UI3DSceneManager::SetCameraFOV in unmapped/support/UI3DSceneManager_98b1d0.cpp (this project, CC0-1.0).
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer.h"

struct NiPoint3_9894d0
{
    NiPoint3_9894d0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_9894d0) == 0x0C, "NiPoint3_9894d0 size");

struct NiRect_9894d0
{
    NiRect_9894d0(float a_left, float a_right, float a_top, float a_bottom) :
        left(a_left),
        right(a_right),
        top(a_top),
        bottom(a_bottom)
    {}

    float left;    // 00
    float right;   // 04
    float top;     // 08
    float bottom;  // 0C
};
static_assert(sizeof(NiRect_9894d0) == 0x10, "NiRect_9894d0 size");

struct NiFrustum_9894d0
{
    explicit NiFrustum_9894d0(bool a_ortho);  // callee at 0xef89d0

    float        fLeft;      // 00
    float        fRight;     // 04
    float        fTop;       // 08
    float        fBottom;    // 0C
    float        fNear;      // 10
    float        fFar;       // 14
    bool         bOrtho;     // 18
    std::uint8_t unk19[3];   // 19
};
static_assert(sizeof(NiFrustum_9894d0) == 0x1C, "NiFrustum_9894d0 size");

struct NiUpdateData_9894d0
{
    NiUpdateData_9894d0() : time(0.0f), flags(0) {}

    float         time;   // 00
    std::uint32_t flags;  // 04
};
static_assert(sizeof(NiUpdateData_9894d0) == 0x08, "NiUpdateData_9894d0 size");

class NiNode_9894d0 : public NiRefObject
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit NiNode_9894d0(std::uint16_t a_numChildren);  // callee at 0xee1940

    const char*  name;          // 010
    std::uint8_t unk18[0x110];  // 018
};
static_assert(offsetof(NiNode_9894d0, name) == 0x10, "NiNode_9894d0::name offset");
static_assert(sizeof(NiNode_9894d0) == 0x128, "NiNode_9894d0 size");

class NiCamera_9894d0 : public NiRefObject
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiCamera_9894d0();  // callee at 0xeef9a0

    void SetViewFrustum(const NiFrustum_9894d0& a_frustum);                           // callee at 0xeefae0
    void LookAtWorldPoint(const NiPoint3_9894d0& a_target, const NiPoint3_9894d0& a_up);  // callee at 0xeefcd0
    void UpdateObjectUpwards(NiUpdateData_9894d0& a_data);                            // callee at 0xee0930

    std::uint8_t  unk10[0x15C];      // 010
    float         minNearPlaneDist;  // 16C
    float         maxFarNearRatio;   // 170
    NiRect_9894d0 port;              // 174
    std::uint32_t unk184;            // 184
};
static_assert(offsetof(NiCamera_9894d0, minNearPlaneDist) == 0x16C, "NiCamera_9894d0::minNearPlaneDist offset");
static_assert(offsetof(NiCamera_9894d0, port) == 0x174, "NiCamera_9894d0::port offset");
static_assert(sizeof(NiCamera_9894d0) == 0x188, "NiCamera_9894d0 size");

class BSCullingProcess_9894d0
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit BSCullingProcess_9894d0(void* a_visibleSet);  // callee at 0xfed6e0

    std::uint8_t           unk00[0x18];      // 00000
    const NiCamera_9894d0* camera;           // 00018
    std::uint8_t           unk20[0x301D8];   // 00020
};
static_assert(offsetof(BSCullingProcess_9894d0, camera) == 0x18, "BSCullingProcess_9894d0::camera offset");
static_assert(sizeof(BSCullingProcess_9894d0) == 0x301F8, "BSCullingProcess_9894d0 size");

class ShadowSceneNode_9894d0
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    ShadowSceneNode_9894d0(std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3,
        std::uint32_t a_arg4, std::uint32_t a_arg5, std::uint32_t a_arg6);  // callee at 0x150ba50

    virtual ~ShadowSceneNode_9894d0();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void AttachChild(NiNode_9894d0* a_child, bool a_first);  // 35

    std::uint8_t unk08[0x210];  // 008
    bool         unk218;        // 218
    std::uint8_t unk219[0xEF];  // 219
};
static_assert(offsetof(ShadowSceneNode_9894d0, unk218) == 0x218, "ShadowSceneNode_9894d0::unk218 offset");
static_assert(sizeof(ShadowSceneNode_9894d0) == 0x308, "ShadowSceneNode_9894d0 size");

class BSShaderAccumulator_9894d0 : public NiRefObject
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit BSShaderAccumulator_9894d0(std::uint32_t a_arg);  // callee at 0x151dea0

    std::uint8_t            unk10[0x11C];           // 010
    bool                    unk12C;                 // 12C
    bool                    unk12D;                 // 12D
    std::uint8_t            unk12E[0x1A];           // 12E
    ShadowSceneNode_9894d0* activeShadowSceneNode;  // 148
    std::uint32_t           renderMode;             // 150
    std::uint8_t            unk154[0x0C];           // 154
    std::uint64_t           unk160;                 // 160
    std::uint8_t            unk168[0x10];           // 168
    bool                    unk178;                 // 178
    std::uint8_t            unk179[0x07];           // 179
};
static_assert(offsetof(BSShaderAccumulator_9894d0, activeShadowSceneNode) == 0x148, "BSShaderAccumulator_9894d0::activeShadowSceneNode offset");
static_assert(offsetof(BSShaderAccumulator_9894d0, unk160) == 0x160, "BSShaderAccumulator_9894d0::unk160 offset");
static_assert(sizeof(BSShaderAccumulator_9894d0) == 0x180, "BSShaderAccumulator_9894d0 size");

void SetShadowSceneNode_9894d0(std::int32_t a_index, ShadowSceneNode_9894d0* a_node);  // callee at 0x14ec000

// Initializes the UI 3D scene manager's camera, culling process, shader accumulators, and scene root nodes.
class UI3DSceneManager_9894d0
{
public:
    void SetCameraFOV(float a_fov);
    void Init();  // compared: 0x9894d0

    std::uint64_t                         unk00;            // 00
    BSCullingProcess_9894d0*              cullingProcess;   // 08
    NiPointer<BSShaderAccumulator_9894d0> accumulator10;    // 10
    NiPointer<BSShaderAccumulator_9894d0> accumulator18;    // 18
    NiPointer<NiCamera_9894d0>            camera;           // 20
    std::uint64_t                         unk28;            // 28
    ShadowSceneNode_9894d0*               shadowSceneNode;  // 30
    NiNode_9894d0*                        roots[8];         // 38
};
static_assert(offsetof(UI3DSceneManager_9894d0, camera) == 0x20, "UI3DSceneManager_9894d0::camera offset");
static_assert(offsetof(UI3DSceneManager_9894d0, shadowSceneNode) == 0x30, "UI3DSceneManager_9894d0::shadowSceneNode offset");
static_assert(offsetof(UI3DSceneManager_9894d0, roots) == 0x38, "UI3DSceneManager_9894d0::roots offset");

extern float               g_defaultFOV20d6b88;    // data at 0x20d6b88
extern float               g_farClip20bbe30;       // data at 0x20bbe30
extern float               g_nearClip20bbe18;      // data at 0x20bbe18
extern std::uint32_t       g_screenWidth33363c4;   // data at 0x33363c4
extern std::uint32_t       g_screenHeight33363c8;  // data at 0x33363c8

constexpr float kFovScale_9894d0 = 0.00261799386f;
constexpr float kHalfAspectScale_9894d0 = 0.75f;

// Recomputes the camera's perspective view frustum from a field of view in degrees. The same steps as the merged
// UI3DSceneManager::SetCameraFOV (0x98b1d0); Init contains them expanded instead of calling that function.
inline void UI3DSceneManager_9894d0::SetCameraFOV(float a_fov)
{
    if (camera.get() != nullptr) {
        NiFrustum_9894d0 frustum(false);
        frustum.fFar = g_farClip20bbe30;
        frustum.fNear = g_nearClip20bbe18;

        NiCamera_9894d0* const cam = camera.get();
        cam->maxFarNearRatio = frustum.fFar / frustum.fNear;

        const float aspect = static_cast<float>(g_screenHeight33363c8) / static_cast<float>(g_screenWidth33363c4);
        const float tanHalf = std::tanf(a_fov * kFovScale_9894d0);
        const float halfW = tanHalf * kHalfAspectScale_9894d0;
        frustum.fLeft = -halfW;
        frustum.fRight = halfW;

        const float halfH = tanHalf * aspect * kHalfAspectScale_9894d0;
        frustum.fBottom = -halfH;
        frustum.fTop = halfH;
        frustum.bOrtho = false;

        cam->SetViewFrustum(frustum);
    }
}
