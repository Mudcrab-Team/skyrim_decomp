// Source exposure: mixed (the pinned image listing; the merged header named below; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The form classes come from unmapped/support/TESForm_1b72e0.h, labelled there.
// TESBoundAnimObject: CRASHLOGGER_PDB(59818@2026.10.24); the PDB places the function in this class
// kActivator, kTalkingActivator, kContainer, kDoor, kFlora, kFurniture: GUESS(low); after FormType::Activator and so on in CommonLibSSE-NG
// GetOpenCloseForm_1d93c0, HasOpenCloseForm, a_object, a_formType: GUESS(low)
#pragma once

#include <cstdint>

#include "unmapped/support/TESForm_1b72e0.h"

constexpr std::uint32_t kActivator = 0x18;
constexpr std::uint32_t kTalkingActivator = 0x19;
constexpr std::uint32_t kContainer = 0x1C;
constexpr std::uint32_t kDoor = 0x1D;
constexpr std::uint32_t kFlora = 0x27;
constexpr std::uint32_t kFurniture = 0x28;

// Whether an animated object of this type can be opened and closed.
inline bool HasOpenCloseForm(std::uint32_t a_formType)
{
    switch (a_formType) {
    case kActivator:
    case kContainer:
    case kDoor:
        return true;
    // NOTE: original lists these animated types apart from the default, although the answer is the same.
    case kTalkingActivator:
    case kFlora:
    case kFurniture:
        return false;
    default:
        return false;
    }
}

BGSOpenCloseForm* GetOpenCloseForm_1d93c0(TESBoundAnimObject* a_object);  // compared: 0x1d93c0
