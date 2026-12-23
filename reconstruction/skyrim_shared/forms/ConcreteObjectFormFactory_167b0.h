// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, BGSProjectile: EXE_RTTI
// g_BGSProjectileFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class BGSProjectile;

// The factory that creates BGSProjectile forms.
extern ConcreteObjectFormFactory<BGSProjectile, 50, 32, 6> g_BGSProjectileFactory;
