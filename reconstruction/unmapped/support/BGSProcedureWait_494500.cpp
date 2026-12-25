// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; names from skyrim_shared/actors/Character_6af250.h, unmapped/support/FreeFunction_6e8300.h, unmapped/leaves/Unk45c380_45c380.h, skyrim_shared/actors/Actor_6aefa0.h, skyrim_shared/actors/Actor_6a6050.h and skyrim/ai/Unlock4965e0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_4_o2.cpp:8
// Adapted bodies: BGSProcedureWait_494500::Function494500, from src/f4staging/f4blk_140710000_4_o2.cpp (0x140714000) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x494500 BGSProcedureWait_494500::Function494500
// CI hash: 0x494500 ?Function494500@BGSProcedureWait_494500@@UEAAXAEAUContext494500@@@Z
// Function6e8300, Timer6e8300: from unmapped/support/FreeFunction_6e8300.h, labelled there
// Actor, IsMoving: from skyrim_shared/actors/Actor_6aefa0.h, labelled there
// Actor_6a6050, Function6a6050: from skyrim_shared/actors/Actor_6a6050.h, labelled there
// Unlock4965e0, Function4965e0: from skyrim/ai/Unlock4965e0.h, labelled there
// Character, ProcessData, process, Function6af250: from skyrim_shared/actors/Character_6af250.h, labelled there
// Unk45c380, Function45c380: from unmapped/leaves/Unk45c380_45c380.h, labelled there
// kWaitDuration, kStopMoving, duration, stop: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kDefaultDuration, kStopSpeed: GUESS(low)
#include "BGSProcedureWait_494500.h"

#include "skyrim/ai/Unlock4965e0.h"
#include "skyrim_shared/actors/Actor_6a6050.h"
#include "skyrim_shared/actors/Actor_6aefa0.h"
#include "unmapped/support/FreeFunction_6e8300.h"

namespace
{
    constexpr std::uint32_t kWaitDuration = 0;
    constexpr std::uint32_t kStopMoving = 1;
    constexpr float kDefaultDuration = 10.0f;
    constexpr float kStopSpeed = 1.0f;
}

// When the actor has process data: starts the remaining time from the first parameter when it is negative, stops a
// moving actor when the second parameter asks for it, then counts the time down and reports the node done when it
// runs out.
void BGSProcedureWait_494500::Function494500(Context494500& a_context)
{
    Character* actor = a_context.params->actor;
    ProcessData* process = actor->process;
    if (process) {
        const float deltaTime = actor->Function6af250() == 0
            ? a_context.params->deltaTime
            : Function6e8300(reinterpret_cast<const Timer6e8300*>(process));
        State494500& state = *a_context.state;
        if (state.remainingTime < 0.0f) {
            const DataFloat494500* duration = reinterpret_cast<const DataFloat494500*>(
                parameters.Function45c380(kWaitDuration, a_context.params->GetPackageData()));
            state.remainingTime = duration ? duration->value : kDefaultDuration;
        }

        const DataBool494500* stop = reinterpret_cast<const DataBool494500*>(
            parameters.Function45c380(kStopMoving, a_context.params->GetPackageData()));
        if (stop && stop->GetValue() && reinterpret_cast<Actor*>(actor)->IsMoving()) {
            reinterpret_cast<Actor_6a6050*>(actor)->Function6a6050(kStopSpeed);
        }

        if (state.remainingTime > 0.0f) {
            state.remainingTime -= deltaTime;
            if (!(state.remainingTime > 0.0f)) {
                reinterpret_cast<Unlock4965e0*>(&a_context)->Function4965e0();
            }
        }
    }
}
