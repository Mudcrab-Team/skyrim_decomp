// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, BGSLensFlare: EXE_RTTI
// g_BGSLensFlareFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class BGSLensFlare;

// The factory that creates BGSLensFlare forms.
extern ConcreteObjectFormFactory<BGSLensFlare, 135, 103, 6> g_BGSLensFlareFactory;
