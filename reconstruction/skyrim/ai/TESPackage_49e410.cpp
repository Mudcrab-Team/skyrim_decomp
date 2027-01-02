// Source exposure: mixed (Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; merged units of this project; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_e_o2.cpp:601
// 0x49e410 TESPackage::GetPackageRadiusActorToRefTarget
// Adapted bodies: TESPackage::GetPackageRadiusActorToRefTarget, from the cited sibling body (CC0-1.0)
#include "TESPackage_49e410.h"

// How near an actor has to come to what the actor is after for this package to count it as reached.
float TESPackage::GetPackageRadiusActorToRefTarget(Actor* apMobileObject, bool)
{
    Actor* const       actor = apMobileObject->AsActor();
    const ObjectRefPtr target(apMobileObject->GetCurrentTarget());
    std::int32_t       radius = 0;
    if (target) {
        if (target->IsFurniture()) {
            radius = kFurnitureRadius;
        } else if (target->data.objectReference == g_markerBase31df270 || target->data.objectReference == g_markerBase31df268) {
            radius = kMarkerRadius;
        } else {
            const TESPackage* const package = actor->extraList.GetPackage();
            if (packData.packType == kPackageType1c && package && package->packTarg) {
                radius = package->packTarg->GetTargValue();
            } else if (packTarg && procedureType != kProcedure18) {
                radius = packTarg->GetTargValue();
            }
            if (!radius && !target->AsActor()) {
                radius = static_cast<std::int32_t>(target->Function2eeba0());
                const FormType type = target->data.objectReference->formType;
                // NOTE: original: the actor is used above without this test, as in the sibling body, which has no test at all.
                if (type != kActivator && type != kContainer && type != kStatic && type != kStaticCollection && actor) {
                    const float reach = actor->GetUnarmedReach();
                    radius += static_cast<std::int32_t>(reach);
                    float height = actor->GetEyeLevel() + actor->data.location.z - reach;
                    if (height > target->data.location.z) {
                        height -= target->data.location.z;
                        if (!(height >= apMobileObject->GetBoundMax().z * 0.5f)) {
                            radius += static_cast<std::int32_t>(apMobileObject->GetBoundMax().z * 0.5f);
                        }
                    }
                }
            }
        }
    }
    return radius ? static_cast<float>(radius) : g_defaultRadius20a0280;
}
