// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FreeCameraState, FreeCameraState::Begin: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerControls::RegisterHandler, ControlMap::GetControlsState, ControlMap::SetControlsState: CRASHLOGGER_PDB(59818@2026.10.24)
// g_playerControls, g_controlMap, g_pairX, g_pairY, g_floatA, g_floatB, g_floatC, g_controlsStateA, g_controlsStateB: GUESS(low); global storage bound by position from the pinned image listing
// 0x8f5e30 FreeCameraState::Begin
// Adapted bodies: none
#include "FreeCameraState_8f5e30.h"

void FreeCameraState::Begin()
{
    g_playerControls->RegisterHandler(this ? static_cast<PlayerInputHandler*>(this) : nullptr, false);
    g_pairX = g_floatA;
    g_floatA = g_floatC;
    g_pairY = g_floatB;
    g_floatB = 0.0f;
    g_controlMap->GetControlsState(&g_controlsStateA, &g_controlsStateB);
    g_controlMap->SetControlsState(0xFFFFFFFFu, 0x80000000u);
}
