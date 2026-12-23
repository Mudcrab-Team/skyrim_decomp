// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_5_o2.cpp:11
// 0x7bafd0 FleePackage::EvaluateReferenceforGuardorFriend
// CI hash: 0x7bafd0 ?EvaluateReferenceforGuardorFriend@FleePackage@@SA_NPEAVTESObjectREFR@@_J@Z
// Adapted bodies: follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FleePackage_7bafd0.h"

namespace
{
constexpr std::uint8_t kActorCharacter = 0x3E;  // form type of an actor

// Guards carry their own bit in the actor's flags.
inline bool IsGuard7bafd0(const Actor* a_actor)
{
    return (a_actor->boolBits >> 30) & 1;
}
}  // namespace

// Accepts a reference that an actor on the run can turn to for help and remembers it. The filter
// data is the actor on the run.
bool FleePackage::EvaluateReferenceforGuardorFriend(TESObjectREFR* a_ref, std::int64_t a_filterData)
{
    SwimActor7bafd0* fleeing = reinterpret_cast<SwimActor7bafd0*>(a_filterData);
    if (!a_ref || a_ref->IsDead(false) || a_ref->IsDeleted() || a_ref->IsIgnored() || a_ref->IsDisabled()) {
        return false;
    }
    if (!fleeing) {
        return false;
    }

    Actor* actor = a_ref->cFormType == kActorCharacter ? static_cast<Actor*>(a_ref) : nullptr;
    bool   hostile = false;
    if (!actor) {
        return false;
    }
    if (actor->IsInCombat()) {
        hostile = true;
    } else if (fleeing->IsInCombat()) {
        if (fleeing->combatController->Function5610d0(actor)) {
            hostile = true;
        }
    }

    if (actor == fleeing || fleeing == g_player31df300 || hostile || actor->IsDisabled() || actor->IsDead(false) ||
        actor->IsDeleted() || !IsGuard7bafd0(actor)) {
        return false;
    }

    // One that only swims needs the place under water, one that cannot swim needs it above.
    float height = actor->location[2];
    if (fleeing->Function673b00() && fleeing->Function674540()) {
        if (fleeing->SwimsOnly() && actor->parentCell && !(actor->GetWaterHeight() >= height)) {
            return false;
        }
    } else if (actor->parentCell && actor->GetWaterHeight() > height) {
        return false;
    }
    g_guardOrFriend3250798 = actor;
    return true;
}
