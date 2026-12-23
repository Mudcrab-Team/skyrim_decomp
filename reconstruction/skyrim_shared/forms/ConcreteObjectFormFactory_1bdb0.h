// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, TESWeather: EXE_RTTI
// g_TESWeatherFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class TESWeather;

// The factory that creates TESWeather forms.
extern ConcreteObjectFormFactory<TESWeather, 54, 55, 7> g_TESWeatherFactory;
