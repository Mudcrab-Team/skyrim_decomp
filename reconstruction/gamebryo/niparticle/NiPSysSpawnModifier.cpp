// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"CharmedBaryon/CommonLibSSE-NG","revision":"b93280e832f263dbef44e44cbe2936622a02f91a","source":"ng-slot"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: Update follows the bounded leaf template; SpawnParticles is original code written from the target listing, with the cited FNV sibling as a shape lead only.
// NiPSysSpawnModifier: EXE_RTTI
// Update: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// member, padding: GUESS(low); storage names invented for the measured member offset
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpawnParticles: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); shape lead
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysspawnmodifier.cpp:431 shape lead for SpawnParticles
// 0xfb9810 NiPSysSpawnModifier::Update
// 0xfb9820 NiPSysSpawnModifier::SpawnParticles
#include "NiPSysSpawnModifier.h"
extern "C" __declspec(dllimport) int __cdecl rand(void);
// Update: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
std::uint8_t NiPSysSpawnModifier::Update() const
{
    return 0x1;
}

// The spawn timing is driven by the particle system; this stage checks the particle generation and configured spawn percentage, so the time arguments are unused here.
// The second draw advances the shared random sequence when the percentage test fails.
void NiPSysSpawnModifier::SpawnParticles(float a_currentTime, float a_spawnTime, std::uint16_t a_index, NiParticleSystem* a_system)
{
    NiPSysData* data = a_system->geometryData;
    if (data->particleInfo[a_index].firstValue < numSpawnGenerations) {
        if (!(static_cast<float>(rand()) * randomUnitScale > spawnPercentageScale * percentageSpawned)) {
            rand();
        }
    }
}
