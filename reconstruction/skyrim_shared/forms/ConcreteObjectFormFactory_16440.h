// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, BGSVolumetricLighting: EXE_RTTI
// g_BGSVolumetricLightingFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class BGSVolumetricLighting;

// The factory that creates BGSVolumetricLighting forms.
extern ConcreteObjectFormFactory<BGSVolumetricLighting, 137, 105, 6> g_BGSVolumetricLightingFactory;
