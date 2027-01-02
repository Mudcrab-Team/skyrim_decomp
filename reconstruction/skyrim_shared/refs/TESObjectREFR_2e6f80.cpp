// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; names in merged units of this repository).
// Code origin: adapted from the cited sibling body; the handling of the first person view and of the character controller is drafted from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::SetScale from the cited sibling file (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_8_f2.cpp:189
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2e6f80 TESObjectREFR::SetScale
#include "TESObjectREFR_2e6f80.h"

// The save data that a new scale changes.
constexpr std::uint32_t kScaleChange = 1 << 4;

// The limits of the stored scale, in hundredths.
constexpr std::uint16_t kMinScale = 1;
constexpr std::uint16_t kMaxScale = 1000;

// Makes the object larger or smaller. An actor gets a new character controller, which takes over the fall and the
// tilt of the old one. Markers keep their size, apart from two of them.
void TESObjectREFR::SetScale(float a_scale)
{
    if (objectReference && objectReference->IsMarker() && objectReference->formType != kTextureSetForm &&
        objectReference != g_static31df2e8 && objectReference != g_static31df2f0) {
        return;
    }

    const float   percent = a_scale * 100.0f;
    const int     whole = static_cast<int>(percent);
    std::uint16_t stored = static_cast<std::uint16_t>(whole + (percent - static_cast<float>(whole) >= 0.5f));
    if (stored > kMaxScale) {
        stored = kMaxScale;
    } else if (stored < kMinScale) {
        stored = kMinScale;
    }
    if (stored != refScale) {
        AddChange(kScaleChange);
    }
    refScale = stored;

    const float newScale = GetScale();
    NiAVObject* root = nullptr;
    if (this == g_player3230778) {
        NiAVObject* const firstPerson = g_player3230778->Get3D1(true);
        if (firstPerson) {
            // the arms in front of the camera never grow
            if (newScale < 1.0f) {
                SetLocalScale(firstPerson, newScale);
            } else {
                SetLocalScale(firstPerson, 1.0f);
            }
            UpdateWorldData(firstPerson);
        }
        root = g_player3230778->Get3D1(false);
    } else {
        root = Get3D2();
    }
    if (!root) {
        return;
    }
    SetLocalScale(root, newScale);
    UpdateWorldData(root);

    Actor* const actor = ToActor(this);
    if (actor) {
        const bhkCharacterController* const oldController = actor->GetCharController();
        float                               pitchAngle = 0.0f;
        float                               rollAngle = 0.0f;
        float                               fallStartHeight = 0.0f;
        if (oldController) {
            fallStartHeight = oldController->fallStartHeight;
            pitchAngle = oldController->pitchAngle;
            rollAngle = oldController->rollAngle;
        }
        actor->RemoveCharController();
        actor->InitHavok();
        bhkCharacterController* const controller = actor->GetCharController();
        if (controller) {
            controller->fallStartHeight = fallStartHeight;
            controller->pitchAngle = pitchAngle;
            controller->rollAngle = rollAngle;
        }
    }
}
