// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/tempeffects/BSTempEffect.h for BSTempEffect.
// BSTempEffectParticle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSTempEffectParticle::sub_14044C5E0, BGSImpactManager, BGSImpactManager::PlayImpactDataSounds, ImpactSoundData, impactData, position, objectToFollow, sound1, sound2, playSound1, playSound2, lowPriority, pool: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTempEffectParticle::Function4afa60, m_particleObject, m_impactData, m_sound1, m_sound2, g_impactManager, followObject: GUESS(low)
// ParticleObjectView, BSSoundHandle, SoundHandlePool, NiPoint3, BGSImpactData, NiAVObject: GUESS(low) STANDIN; local views for the pointees the body touches, offsets read from the listing
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/tempeffects/BSTempEffect.h"

class NiAVObject;

struct NiPoint3
{
    float x;
    float y;
    float z;
};
class BGSImpactData;
class SoundHandlePool;

struct BSSoundHandle
{
    std::uint8_t unk00[0xC];
};

struct ParticleObjectView
{
    std::uint8_t unk00[0xA0];
    NiPoint3 position;  // A0
};
static_assert(offsetof(ParticleObjectView, position) == 0xA0, "particle position offset");

struct ImpactSoundData
{
    BGSImpactData* impactData;     // 00
    NiPoint3* position;            // 08
    NiAVObject* objectToFollow;    // 10
    BSSoundHandle* sound1;         // 18
    BSSoundHandle* sound2;         // 20
    bool playSound1;               // 28
    bool playSound2;               // 29
    bool lowPriority;              // 2A
    std::uint8_t undefined_2b[5];  // 2B
    SoundHandlePool* pool;         // 30
};
static_assert(sizeof(ImpactSoundData) == 0x38, "ImpactSoundData size");

class BGSImpactManager
{
public:
    bool PlayImpactDataSounds(ImpactSoundData* a_data, NiAVObject** a_followObject);
};

extern BGSImpactManager* g_impactManager;

class BSTempEffectParticle : public BSTempEffect
{
public:
    void sub_14044C5E0();  // compared: 0x4af9d0
    void Function4afa60();

    // 30
    ParticleObjectView* m_particleObject;
    std::uint8_t unk38[0x90];
    // C8
    BGSImpactData* m_impactData;
    // D0
    BSSoundHandle m_sound1;
    // DC
    BSSoundHandle m_sound2;
    std::uint8_t unkE8[8];
};
static_assert(sizeof(BSTempEffectParticle) == 0xF0, "BSTempEffectParticle size");
static_assert(offsetof(BSTempEffectParticle, m_particleObject) == 0x30, "particle object offset");
static_assert(offsetof(BSTempEffectParticle, m_impactData) == 0xC8, "impact data offset");
static_assert(offsetof(BSTempEffectParticle, m_sound1) == 0xD0, "sound1 offset");
static_assert(offsetof(BSTempEffectParticle, m_sound2) == 0xDC, "sound2 offset");
