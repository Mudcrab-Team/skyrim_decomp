// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via gamebryo/nimain/NiPointer.h, with its cited FNV and F3 sibling bodies; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x319370 BGSCameraShot_319370::ReleaseNodes
// Adapted bodies: none.
#include "BGSCameraShot_319370.h"

// Drops the shot's nodes, target handle and model, then plays the closing sound if one is pending outside VATS.
void BGSCameraShot_319370::ReleaseNodes()
{
    node88 = nullptr;
    node90 = nullptr;
    shotHandle = g_invalidHandle_219e55c;
    nodeA8 = nullptr;
    rootLoaded = false;
    shotRoot = nullptr;
    if (ModelEntry_319370* entry = modelEntry) {
        modelEntry = nullptr;
        ReleaseModel_20c650(entry);
    }
    if (g_shotSoundPlaying_31df561 && g_vats_31a5720->mode == 0) {
        g_shotSoundPlaying_31df561 = false;
        BSSoundHandle_319370 sound;
        BSAudioManager_319370::GetSingleton()->GetSoundHandleByName(&sound, g_str_182d5d0, 0x1A);
        sound.Play();
    }
}
