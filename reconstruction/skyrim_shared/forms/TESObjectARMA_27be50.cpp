// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the inlined body follows the merged unit skyrim_shared/forms/TESObjectARMA_27c110; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x27be50 TESObjectARMA::TESObjectARMA
// CI hash: 0x27be50 ??0TESObjectARMA@@QEAA@XZ
// Adapted bodies: TESObjectARMA::InitializeData in the header, from its own unit skyrim_shared/forms/TESObjectARMA_27c110; the constructor is original
#include "TESObjectARMA_27be50.h"

// Builds an empty armour add-on.
TESObjectARMA::TESObjectARMA()
{
    formType = FormType::Armature;
    InitializeData();
}
