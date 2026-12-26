// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// MistMenu: EXE_RTTI
// MistMenu::loadScreenModelHandle, UI3DSceneManager, UI3DSceneManager::camera, NiAVObject, NiAVObject::worldBound, NiBound, NiCamera, NiNode, NiPoint2, NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// MistMenu::GetLoadScreenModelSize, a_size, ModelEntry9668f0, ModelHandle9668f0, NiCamera::Functionef0970, kStateMask, kLoaded, kLoadedShared, kZeroTolerance: GUESS(low)
// g_neutralInput331c658, g_point331c458, g_uiSceneManager3230a00: GUESS(low); the zero points and the scene manager, named after their addresses or as other units name them
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint2
{
    float x;  // 00
    float y;  // 04
};

struct NiPoint3
{
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiBound
{
    NiPoint3 center;  // 00
    float    radius;  // 0C
};

struct NiAVObject
{
    std::uint8_t unk00[0xE4];  // 00
    NiBound      worldBound;   // E4
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "worldBound offset");

struct NiNode : NiAVObject
{
};

class NiCamera
{
public:
    // Writes the two screen corners that enclose the bound.
    bool Functionef0970(const NiBound& a_bound, NiPoint3& a_low, NiPoint3& a_high, float a_zeroTolerance);  // callee at 0xef0970
};

class UI3DSceneManager
{
public:
    std::uint8_t unk00[0x20];  // 00
    NiCamera*    camera;       // 20
};
static_assert(offsetof(UI3DSceneManager, camera) == 0x20, "camera offset");

// An entry of the model database; the upper bits of its flags hold the load state.
struct ModelEntry9668f0
{
    static constexpr std::uint32_t kStateMask = 0x70000000;
    static constexpr std::uint32_t kLoaded = 0x30000000;
    static constexpr std::uint32_t kLoadedShared = 0x40000000;

    bool IsLoaded() const
    {
        const std::uint32_t state = flags & kStateMask;
        return state == kLoaded || state == kLoadedShared;
    }

    std::uint8_t  unk00[0x0C];  // 00
    // volatile: the loading threads change the state while others read it, as bssystem/BSQueuedResourceCollection_152ad0.h has it
    volatile std::uint32_t flags;  // 0C
    std::uint8_t  unk10[0x18];  // 10
    NiNode*       model;        // 28
};
static_assert(offsetof(ModelEntry9668f0, model) == 0x28, "model offset");

struct ModelHandle9668f0
{
    bool    IsLoaded() const { return entry && entry->IsLoaded(); }
    NiNode* GetModel() const { return entry->model; }

    ModelEntry9668f0* entry;  // 00
};

extern const NiPoint2 g_neutralInput331c658;
extern const NiPoint3 g_point331c458;
extern UI3DSceneManager* g_uiSceneManager3230a00;

class MistMenu
{
public:
    static constexpr float kZeroTolerance = 1e-5f;

    void GetLoadScreenModelSize(NiPoint2& a_size) const;  // compared: 0x9668f0

    std::uint8_t      unk00[0xC0];            // 00
    ModelHandle9668f0 loadScreenModelHandle;  // C0
};
static_assert(offsetof(MistMenu, loadScreenModelHandle) == 0xC0, "loadScreenModelHandle offset");
