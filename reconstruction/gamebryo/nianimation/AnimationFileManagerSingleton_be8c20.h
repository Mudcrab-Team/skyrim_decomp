// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// AnimationFileManagerSingleton: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// RemoveAnimation, LoadedAnimation_be8c20, Release_bebc80, AnimationSet_be8c20, Contains_beab90, AnimationArray_be8c20, unk00, queued, data, capacity, unk0C, size, queuedSet, activeAnimation, animations, animation, found, key, loaded, current: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct LoadedAnimation_be8c20
{
    std::uint8_t unk00[0x60];  // 00
    bool queued;               // 60
};

void Release_bebc80(LoadedAnimation_be8c20* animation);

// A set of animations; only its extent up to the next known member is known.
struct AnimationSet_be8c20
{
    bool Contains_beab90(LoadedAnimation_be8c20* const& animation);

    std::uint8_t unk00[0x18];  // 00
};

struct AnimationArray_be8c20
{
    LoadedAnimation_be8c20** data;  // 00
    std::uint32_t capacity;         // 08
    std::uint32_t unk0C;            // 0C
    std::uint32_t size;             // 10
};

class AnimationFileManagerSingleton
{
public:
    void RemoveAnimation(LoadedAnimation_be8c20* animation);  // compared: 0xbe8c20

    std::uint8_t unk00[0x68];                 // 00
    AnimationSet_be8c20 queuedSet;            // 68
    LoadedAnimation_be8c20* activeAnimation;  // 80
    AnimationArray_be8c20 animations;         // 88
};
static_assert(offsetof(AnimationFileManagerSingleton, queuedSet) == 0x68, "queued set offset");
static_assert(offsetof(AnimationFileManagerSingleton, activeAnimation) == 0x80, "active animation offset");
static_assert(offsetof(AnimationFileManagerSingleton, animations) == 0x88, "animation list offset");
