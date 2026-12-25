// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via gamebryo/nimain/NiPointer.h, with its cited FNV and F3 sibling bodies; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NiRefObject, NiPointer, DecRefCount: declared and labelled in the included gamebryo/nimain/NiPointer.h
// ReleaseNodes, GetSoundHandleByName, Play, soundID, assumeSuccess, state, mode: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSCameraShot_319370, ShotNode_319370, ModelEntry_319370, VATS_319370, BSSoundHandle_319370, BSAudioManager_319370, GetSingleton, ReleaseModel_20c650, g_vats_31a5720, g_shotSoundPlaying_31df561, g_str_182d5d0, g_invalidHandle_219e55c, node88, node90, shotHandle, shotRoot, nodeA8, rootLoaded, modelEntry, kInvalidID, unk00, unk05, unk08, unk06, unkB0, unkB2: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

class ShotNode_319370 : public NiRefObject
{
};

struct ModelEntry_319370;

// Gives a loaded model entry back.
void ReleaseModel_20c650(ModelEntry_319370* a_entry);

struct VATS_319370
{
    std::uint8_t unk00[0x18];  // 00
    std::uint32_t mode;        // 18
};

extern VATS_319370* g_vats_31a5720;
extern bool g_shotSoundPlaying_31df561;
extern const char g_str_182d5d0[];
extern const std::uint32_t g_invalidHandle_219e55c;

struct BSSoundHandle_319370
{
    static constexpr std::uint32_t kInvalidID = 0xFFFFFFFF;

    BSSoundHandle_319370() : soundID(kInvalidID), assumeSuccess(false), state(0) {}

    bool Play();

    std::uint32_t soundID;   // 00
    bool assumeSuccess;      // 04
    std::uint8_t unk05;      // 05
    std::uint16_t unk06;     // 06
    std::uint32_t state;     // 08
};
static_assert(sizeof(BSSoundHandle_319370) == 0xC, "BSSoundHandle_319370 size");

class BSAudioManager_319370
{
public:
    static BSAudioManager_319370* GetSingleton();

    void GetSoundHandleByName(BSSoundHandle_319370* a_out, const char* a_name, std::uint32_t a_flags);
};

class BGSCameraShot_319370
{
public:
    virtual ~BGSCameraShot_319370();  // 00
    void ReleaseNodes();  // compared: 0x319370

    std::uint8_t unk08[0x80];  // 08
    NiPointer<ShotNode_319370> node88;    // 88
    NiPointer<ShotNode_319370> node90;    // 90
    std::uint32_t shotHandle;             // 98
    NiPointer<ShotNode_319370> shotRoot;  // A0
    NiPointer<ShotNode_319370> nodeA8;    // A8
    std::uint8_t unkB0;                   // B0
    bool rootLoaded;                      // B1
    std::uint8_t unkB2[0x6];              // B2
    ModelEntry_319370* modelEntry;        // B8
};
static_assert(offsetof(BGSCameraShot_319370, modelEntry) == 0xB8, "BGSCameraShot_319370 modelEntry offset");
