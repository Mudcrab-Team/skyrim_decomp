// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, TESLandTexture: EXE_RTTI
// g_TESLandTextureFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class TESLandTexture;

// The factory that creates TESLandTexture forms.
extern ConcreteObjectFormFactory<TESLandTexture, 20, 24, 4> g_TESLandTextureFactory;
