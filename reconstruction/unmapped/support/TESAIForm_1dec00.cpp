// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/forms/TESAIForm_1defb0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1dec00 TESAIForm::LoadAIData
// CI hash: 0x1dec00 ?LoadAIData@TESAIForm@@QEAAXPEBUAIDataBuffer@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140140000_c_o2.cpp:1224
// Adapted bodies: TESAIForm::LoadAIData, from src/f4staging/f4blk_140140000_c_o2.cpp (0x14014ccd0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESAIForm_1dec00.h"

// Copies AI values into the form part and records a change on the owning form after each. Nothing happens without data.
// Out-of-range responsibility (4 or more) and mood (8 or more) are not copied, the three radii are capped at 0xFFFF,
// and a confidence of 5 or more is reset to 0.
void TESAIForm::LoadAIData(const AIDataBuffer* a_data)
{
    const std::uint32_t kMaxRadius = 0xFFFF;
    const AIData_1dec00* data = reinterpret_cast<const AIData_1dec00*>(a_data);
    if (!data) {
        return;
    }
    TESAIFormMembers_1dec00& self = static_cast<TESAIFormMembers_1dec00&>(*this);
    self.aggro = data->aggro;
    // NOTE: original tests this pointer before each change record, although it is never null here.
    TESForm_1dec00* form = &static_cast<ActorForm_1dec00&>(self);
    if (form) {
        form->SetChanged(8);
    }
    self.assistance = data->assistance;
    if (form) {
        form->SetChanged(8);
    }
    self.confidence = data->confidence;
    if (form) {
        form->SetChanged(8);
    }
    self.energy = data->energy;
    if (form) {
        form->SetChanged(8);
    }
    if (data->responsibility < 4) {
        self.responsibility = data->responsibility;
        if (form) {
            form->SetChanged(8);
        }
    }
    if (data->mood < 8) {
        self.mood = data->mood;
        if (form) {
            form->SetChanged(8);
        }
    }
    self.aggroRadiusBehavior = data->aggroRadiusBehavior;
    if (form) {
        form->SetChanged(8);
    }
    for (int i = 0; i < 3; ++i) {
        std::uint32_t r = data->radii[i];
        self.radii[i] = (std::uint16_t)(r < kMaxRadius ? r : kMaxRadius);
        if (form) {
            form->SetChanged(8);
        }
    }
    if (self.confidence >= 5) {
        self.confidence = 0;
    }
}
