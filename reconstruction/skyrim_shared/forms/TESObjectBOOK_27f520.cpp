// Source exposure: mixed (community declarations; CrashLogger PDB names; executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x27f520 TESObjectBOOK_27f520::TESObjectBOOK_27f520
// CI hash: 0x27f520 ??0TESObjectBOOK_27f520@@QEAA@XZ
// Adapted bodies: none.
#include "TESObjectBOOK_27f520.h"

#include <cstring>

// Makes a book that teaches nothing and has no inventory model.
TESObjectBOOK_27f520::TESObjectBOOK_27f520()
{
    formType = kFormType;
    std::memset(&data, 0, sizeof(data));
    inventoryModel = nullptr;
    InitializeData();
}
