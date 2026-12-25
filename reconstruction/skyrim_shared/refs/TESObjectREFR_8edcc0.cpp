// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8edcc0 TESObjectREFR_8edcc0::CreatePath
// Adapted bodies: none.
#include "TESObjectREFR_8edcc0.h"

// Builds a path for the owner towards the object, prepares it and sets its mode.
PathBase_8edcc0* TESObjectREFR_8edcc0::CreatePath(PathOwner_8edcc0* a_owner, void* a_target, std::uint32_t a_mode)
{
    std::uint32_t handle;
    PathTarget_8edcc0 target(*HandleHelper_8edcc0::GetHandle_2f60c0(a_target, &handle));
    PathBase_8edcc0* path = new TargetPath_8edcc0(a_owner, target);
    path->Prepare_8da190();
    path->SetMode_8d95e0(a_mode);
    return path;
}
