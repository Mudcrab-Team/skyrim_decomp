// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, BGSCameraShot: EXE_RTTI
// g_BGSCameraShotFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class BGSCameraShot;

// The factory that creates BGSCameraShot forms.
extern ConcreteObjectFormFactory<BGSCameraShot, 96, 43, 6> g_BGSCameraShotFactory;
