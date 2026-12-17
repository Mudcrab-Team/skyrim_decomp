// Near miss: 90.0% | register-schedule
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7f6360 TESObjectREFR::Function7f6360
// Adapted bodies: none
#include "include/7f6360/TESObjectREFR_7f6360.h"

// Hands an owner to an actor's process data (restarting it when the owner changed), or to the manager for other references.
void TESObjectREFR::Function7f6360(TESObjectREFR* ref, Owner7f6360* owner)
{
    if (!ref || !owner) {
        return;
    }
    Actor* const actor = ref->formType == kActor ? static_cast<Actor*>(ref) : nullptr;
    if (actor) {
        AIProcess* const process = actor->currentProcess;
        if (!process) {
            return;
        }
        if (!process->GetData6ff360() || owner->source != process->GetData6ff360()->source ||
            owner->extra != process->GetData6ff360()->extra) {
            process->ClearData6ff380();
            process->SetData6ff2b0(owner, ref);
        }
        if (process->GetData6ff360()) {
            ProcessData7f6360* const data = process->GetData6ff360();
            if (data->timer <= 0.0f) {
                data->active = true;
                data->pending = true;
                data->value = data->source->value;
            }
        }
    } else {
        g_manager7f6360->Add(owner, ref);
    }
}
