// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// Code origin: original reconstruction from binary analysis; declarations from CommonLibSSE-NG (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// TESObjectCELL, INTERIOR_DATA, EXTERIOR_DATA, cellFlags, cellData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function2bbc80, Function203e90, Function2d38c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/MemoryManager.h"

// Unk203e90: GUESS(low); 0x20-byte subobject at INTERIOR_DATA+0x28 constructed by 0x203e90.
struct Unk203e90 {
    Unk203e90();
    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(Unk203e90) == 0x20, "layout");

// INTERIOR_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
struct INTERIOR_DATA {
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static void operator delete(void* a_ptr, std::size_t a_size);

    INTERIOR_DATA()
    {
        ambient               = 0;
        directional           = 0;
        fogColorNear          = 0;
        fogNear               = 0.0f;
        fogFar                = 0.0f;
        directionalXY         = 0;
        directionalZ          = 0;
        directionalFade       = 1.0f;
        clipDist              = 0.0f;
        fogPower              = 1.0f;
        fogColorFar           = 0;
        fogClamp              = 1.0f;
        lightFadeBegin        = 0.0f;
        lightingTemplateFlags = 0x79F;
        lightFadeEnd          = 0.0f;
    }

    std::uint32_t ambient;                 // 00
    std::uint32_t directional;             // 04
    std::uint32_t fogColorNear;            // 08
    float         fogNear;                 // 0C
    float         fogFar;                  // 10
    std::uint32_t directionalXY;           // 14
    std::uint32_t directionalZ;            // 18
    float         directionalFade;         // 1C
    float         clipDist;                // 20
    float         fogPower;                // 24
    Unk203e90     directionalAmbientColors;// 28
    std::uint32_t fogColorFar;             // 48
    float         fogClamp;                // 4C
    float         lightFadeBegin;          // 50
    float         lightFadeEnd;            // 54
    std::uint64_t lightingTemplateFlags;   // 58
};
static_assert(sizeof(INTERIOR_DATA) == 0x60, "layout");

// EXTERIOR_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
struct EXTERIOR_DATA {
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    EXTERIOR_DATA()
    {
        cellX = 0;
        cellY = 0;
        unk08 = nullptr;
        unk10 = nullptr;
        unk18 = nullptr;
        unk20 = 0;
    }

    void Function2d38c0(std::uint32_t a_freeFlag) noexcept;

    std::int32_t  cellX;    // 00
    std::int32_t  cellY;    // 04
    void*         unk08;    // 08
    void*         unk10;    // 10
    void*         unk18;    // 18
    std::uint8_t  unk20;    // 20
    std::uint8_t  pad21[7]; // 21
};
static_assert(sizeof(EXTERIOR_DATA) == 0x28, "layout");

class TESObjectCELL {
public:
    void Function2bbc80();

    std::uint8_t  unk000[0x40];  // 000
    std::uint16_t cellFlags;     // 040
    std::uint8_t  unk042[0x26];  // 042
    void*         cellData;      // 068
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "layout");
static_assert(offsetof(TESObjectCELL, cellData) == 0x68, "layout");

