// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4af9d0 BSTempEffectParticle::sub_14044C5E0
// Adapted bodies: none
#include "BSTempEffectParticle_4af9d0.h"

void BSTempEffectParticle::sub_14044C5E0()
{
    Function4afa60();
    if (m_particleObject && m_impactData) {
        NiAVObject* followObject;
        ImpactSoundData data;
        data.impactData = m_impactData;
        data.position = &m_particleObject->position;
        data.objectToFollow = reinterpret_cast<NiAVObject*>(m_particleObject);
        data.sound1 = &m_sound1;
        data.sound2 = &m_sound2;
        data.playSound1 = true;
        data.playSound2 = true;
        data.lowPriority = false;
        data.pool = nullptr;
        g_impactManager->PlayImpactDataSounds(&data, &followObject);
    }
}
