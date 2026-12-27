// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; and through TESObjectREFR_1d9d90.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Actor::Function6a6490, Actor::Function6a6330, kCell, kWorldSpace, a_arg1, a_arg2, a_location, a_arg4, a_arg5: GUESS(low)
// TESWorldSpace, Actor::GetMount, a_outMount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none known.
#pragma once

#include "TESObjectREFR_1d9d90.h"

// Form types of a cell and of a world space.
constexpr std::uint8_t kCell = 0x3C;
constexpr std::uint8_t kWorldSpace = 0x47;

// Partial view: a world space is a form.
class TESWorldSpace : public TESForm
{
};
