// Build sse-steam-1-7-104. Source exposure: mixed (binary-analysis of the pinned image listing, CrashLogger PDB names, community headers).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// Functioneec5f0, GetPerfCounter, g_deferredTimeBudget, g_deferredStartTicks, g_deferredTickBudget, g_ticksPerSecond: GUESS(low)
#pragma once

#include "NiObjectArray.h"

extern float        g_deferredTimeBudget;
extern std::int64_t g_deferredStartTicks;
extern std::int64_t g_deferredTickBudget;
extern float        g_ticksPerSecond;

std::int64_t GetPerfCounter();
void Functioneec5f0();  // compared: 0xeec5f0
