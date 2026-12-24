// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// AnimationFileManagerSingleton: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// RemoveAnimation, LoadedAnimation_be8c20, Release_bebc80, AnimationSet_be8c20, Contains_beab90, AnimationArray_be8c20, unk00, queued, data, capacity, unk0C, size, queuedSet, unk70, activeAnimation, animations, animation, found, key, loaded, current: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct LoadedAnimation_be8c20
{
    std::uint8_t unk00[0x60];  // 00
    bool queued;               // 60
};

void Release_bebc80(LoadedAnimation_be8c20* animation);

struct AnimationSet_be8c20
{
    bool Contains_beab90(LoadedAnimation_be8c20* const& animation);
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

    std::uint8_t unk00[0x68];                  // 00
    AnimationSet_be8c20 queuedSet;              // 68
    std::uint8_t unk70[0x10];                  // 70 (the set body continues here)
    LoadedAnimation_be8c20* activeAnimation;  // 80
    AnimationArray_be8c20 animations;          // 88
};
