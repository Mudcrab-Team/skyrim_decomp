// Source exposure: mixed (the pinned image listing; bscore/PairArray_1748b10.h, bsshader/BSLightingShader_15474a0.h, bsshader/BSShaderManager_14eb570.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderManager, NiCamera, BSShaderAccumulator, BSLight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderManager::Shutdown, a_releaseShaders, state, initialized, accumulatorCount, accumulators: GUESS(low)
// Singleton1530c50, GetSingleton, Function1531200, TESImagespaceManager, BSShaderResourceManager, kShaderCount: GUESS(low)
// g_array33d3e80, g_shaders33d3dd0, g_object33d3e60, g_object33d3e68, g_value33d3d28, g_value33d3da8, g_imagespaceManager, g_shaderResourceManager: GUESS(low)
// BSShader, g_global32309e0: from bsshader/BSLightingShader_15474a0.h, labelled there
// NiPointer, NiRefObject, GetRefCount: from gamebryo/nimain/NiPointer.h, labelled there
// KeyedObjectArray: from bscore/PairArray_1748b10.h, labelled there
// kMessageLength, references, kText_1b30720, unk00, buffer, size, format: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/PairArray_1748b10.h"
#include "bsshader/BSLightingShader_15474a0.h"
#include "bsshader/BSShaderManager_14eb570.h"

// RULE-EXCEPTION: R1, partial view of NiCamera (bsshader/BSCubeMapCamera_1559730.h): only its reference count is used.
class NiCamera : public NiRefObject
{
};

// RULE-EXCEPTION: R1, partial view of BSShaderAccumulator (bsshader/BSShaderAccumulator.h): only its reference count is used.
class BSShaderAccumulator : public NiRefObject
{
};

// RULE-EXCEPTION: R1, partial view of BSLight (bsshader/BSLight.h): that header brings a second NiRefObject.
class BSLight
{
public:
    static void Function1576a90();  // callee at 0x1576a90
};

class Singleton1530c50
{
public:
    static Singleton1530c50* GetSingleton();  // callee at 0x1530c50, declared only
    void Function1531200();                   // callee at 0x1531200, declared only
};

// RULE-EXCEPTION: R1, partial view of TESImagespaceManager (bsshader/BSShaderManager_14ea2d0.h): that header brings a
// second NiRefObject.
class TESImagespaceManager
{
public:
    ~TESImagespaceManager();  // callee at 0x14ed480, declared only

    std::uint8_t unk00[0x220];
};

class BSShaderResourceManager;

constexpr std::int32_t kShaderCount = 18;

extern KeyedObjectArray g_array33d3e80;                     // 0x33d3e80
extern NiPointer<BSShader> g_shaders33d3dd0[kShaderCount];  // 0x33d3dd0
extern NiPointer<NiRefObject> g_object33d3e60;              // 0x33d3e60
extern NiPointer<NiCamera> g_object33d3e68;                 // 0x33d3e68
extern void* g_value33d3d28;                                // 0x33d3d28
extern void* g_value33d3da8;                                // 0x33d3da8
extern TESImagespaceManager* g_imagespaceManager;           // 0x33d40a0
extern BSShaderResourceManager* g_shaderResourceManager;    // 0x331d7c0

extern "C" int sprintf_s(char* buffer, std::size_t size, const char* format, ...);
extern const char kText_1b30720[];  // 0x1b30720
