// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"CharmedBaryon/CommonLibSSE-NG","revision":"b93280e832f263dbef44e44cbe2936622a02f91a","source":"ng-slot"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: Update follows the bounded leaf template; SpawnParticles is original code written from the target listing, with the cited FNV sibling as a shape lead only.
// NiPSysSpawnModifier: EXE_RTTI
// Update: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// member, padding: GUESS(low); storage names invented for the measured member offset
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpawnParticles, numSpawnGenerations, percentageSpawned, NiPSysData, particleInfo, firstValue, NiParticleSystem, geometryData, spawnPercentageScale, randomUnitScale: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); shape; field and helper names are guesses
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysspawnmodifier.cpp:431 shape lead for SpawnParticles
#pragma once
#include <cstdint>

class NiPSysParticleInfo
{
public:
    std::uint8_t unknown00[0x18];
    std::uint16_t firstValue;    // 18
    std::uint8_t unknown1A[0x6];
};
static_assert(sizeof(NiPSysParticleInfo) == 0x20, "particle info stride");

class NiPSysData
{
public:
    std::uint8_t unknown00[0x90];
    NiPSysParticleInfo* particleInfo;  // 90
};

class NiParticleSystem
{
public:
    std::uint8_t unknown00[0x158];
    NiPSysData* geometryData;  // 158
};

extern const float spawnPercentageScale;
extern const float randomUnitScale;

// Update: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class NiPSysSpawnModifier
{
public:
    virtual std::uint8_t Update() const;
    void SpawnParticles(float a_currentTime, float a_spawnTime, std::uint16_t a_index, NiParticleSystem* a_system);

    std::uint8_t unknown08[0x28];  // 08
    std::uint16_t numSpawnGenerations;  // 30
    std::uint16_t unknown32;            // 32
    float percentageSpawned;            // 34
    std::uint8_t unknown38[0x18];       // 38
};
