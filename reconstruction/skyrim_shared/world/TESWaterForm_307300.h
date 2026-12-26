// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x3073b0 (reconstruction/skyrim_shared/world/TESWaterForm_3073b0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWaterForm_307300: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view of TESWaterForm, whose merged declaration keeps the member used here as raw storage
// TESWaterForm_307300::placeableAutoWater: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWaterForm_307300::Function307300, unk20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/world/TESWaterForm_3073b0.h"

class TESWaterForm_307300 : public TESForm
{
public:
    CreatedObject3073b0* Function307300();

    std::uint8_t         unk20[0x200];        // 20
    CreatedObject3073b0* placeableAutoWater;  // 220
};
static_assert(offsetof(TESWaterForm_307300, placeableAutoWater) == 0x220, "auto water offset");
