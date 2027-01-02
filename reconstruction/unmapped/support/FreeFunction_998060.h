// Source exposure: mixed (the pinned image listing; community, sibling and CrashLogger PDB declarations through the included headers; merged MapCameraStates__World_9984b0.cpp).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: WorldCameraState_998060::ResetDefaults, after MapCameraStates__World::sub_1408E0DE0 in the merged skyrim/camera/MapCameraStates__World_9984b0.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, g_memoryManager, g_memoryManagerState: through bscore/MemoryManager.h, labelled there
// NiPoint3, g_pointOrigin331c458: through gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// TESWorldSpace, WORLD_MAP_DATA: through skyrim_shared/world/TESWorldSpace_30e0c0.h, labelled there
// Function998060, Point2_998060, RegionPoint_998060, RegionPointList_998060, MapCamera_998060, WorldCameraState_998060: GUESS(low) STANDIN
// AddPoint, ResetDefaults, ClampOffset, ClampScrollTo, UpdateCamera, g_zeroPoint331c658, g_point2Origin20ccb20: GUESS(low)
// x, y, unk00, unk08, unk10, closed, minX, minY, maxX, maxY, unk2C, unk30, worldSpace, camera, unk18, currentPosition, scrollOffset, unk38, unk44, unk50, multiplier, unk5C, unk60, bounds: GUESS(low)
// a_x, a_y, a_closed, a_size, a_point, a_distance, a_delta, a_target, a_state, a_pos, total, delta, target: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiPoint3_f23b90.h"
#include "../../skyrim_shared/world/TESWorldSpace_30e0c0.h"

struct Point2_998060
{
    Point2_998060() = default;
    Point2_998060(float a_x, float a_y) : x(a_x), y(a_y) {}

    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(Point2_998060) == 0x8, "Point2_998060 size");

extern const Point2_998060 g_point2Origin20ccb20;  // data at 0x20ccb20
extern const Point2_998060 g_zeroPoint331c658;     // data at 0x331c658

class RegionPoint_998060
{
public:
    RegionPoint_998060(float a_x, float a_y);  // callee at 0x259200

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(RegionPoint_998060) == 0x8, "RegionPoint_998060 size");

class RegionPointList_998060
{
public:
    explicit RegionPointList_998060(bool a_closed);  // callee at 0x2599b0
    ~RegionPointList_998060();                       // callee at 0x2599f0

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void AddPoint(RegionPoint_998060* a_point, float a_distance);  // callee at 0x259d60

    void*         unk00;   // 00
    void*         unk08;   // 08
    void*         unk10;   // 10
    bool          closed;  // 18
    float         minX;    // 1C
    float         minY;    // 20
    float         maxX;    // 24
    float         maxY;    // 28
    std::uint32_t unk2C;   // 2C
    std::uint32_t unk30;   // 30
};
static_assert(sizeof(RegionPointList_998060) == 0x38, "RegionPointList_998060 size");

class MapCamera_998060
{
public:
    std::uint8_t   unk00[0x50];  // 00
    TESWorldSpace* worldSpace;   // 50
};
static_assert(offsetof(MapCamera_998060, worldSpace) == 0x50, "MapCamera_998060::worldSpace offset");

class WorldCameraState_998060
{
public:
    // Resets the camera positions, offsets and trailing fields to their defaults.
    // noinline: own body at 0x9984b0, compared by the merged unit skyrim/camera/MapCameraStates__World_9984b0.cpp; the image calls it out of line
    __declspec(noinline) void ResetDefaults()
    {
        currentPosition = g_pointOrigin331c458;
        scrollOffset = g_pointOrigin331c458;
        unk38 = g_pointOrigin331c458;
        unk44 = g_pointOrigin331c458;
        unk50 = g_point2Origin20ccb20;
        multiplier = 0.25f;
        unk5C = 0;
        unk60 = 0;
    }

    void ClampOffset(Point2_998060& a_delta, const Point2_998060& a_target);  // callee at 0x998580
    void UpdateCamera();                                                      // callee at 0x998410

    // Clamps the camera scroll offset against the active world map region bounds.
    void ClampScrollTo()
    {
        const NiPoint3      total = currentPosition + scrollOffset;
        Point2_998060       delta = g_zeroPoint331c658;
        const Point2_998060 target(total.x, total.y);
        ClampOffset(delta, target);
        scrollOffset.x += delta.x;
        scrollOffset.y += delta.y;
    }

    std::uint8_t            unk00[0x10];      // 00
    MapCamera_998060*       camera;           // 10
    std::uint64_t           unk18;            // 18
    NiPoint3                currentPosition;  // 20
    NiPoint3                scrollOffset;     // 2C
    NiPoint3                unk38;            // 38
    NiPoint3                unk44;            // 44
    Point2_998060           unk50;            // 50
    float                   multiplier;       // 58
    std::uint32_t           unk5C;            // 5C
    std::uint32_t           unk60;            // 60
    RegionPointList_998060* bounds;           // 68
};
static_assert(offsetof(WorldCameraState_998060, camera) == 0x10, "WorldCameraState_998060::camera offset");
static_assert(offsetof(WorldCameraState_998060, currentPosition) == 0x20, "WorldCameraState_998060::currentPosition offset");
static_assert(offsetof(WorldCameraState_998060, scrollOffset) == 0x2C, "WorldCameraState_998060::scrollOffset offset");
static_assert(offsetof(WorldCameraState_998060, unk38) == 0x38, "WorldCameraState_998060::unk38 offset");
static_assert(offsetof(WorldCameraState_998060, unk44) == 0x44, "WorldCameraState_998060::unk44 offset");
static_assert(offsetof(WorldCameraState_998060, multiplier) == 0x58, "WorldCameraState_998060::multiplier offset");
static_assert(offsetof(WorldCameraState_998060, bounds) == 0x68, "WorldCameraState_998060::bounds offset");

// Initializes the world map camera state for a position, builds map bounds from world map data, and updates the camera.
void Function998060(WorldCameraState_998060* a_state, const NiPoint3& a_pos);  // compared: 0x998060
