// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, BGSHeadPart: EXE_RTTI
// g_BGSHeadPartFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class BGSHeadPart;

// The factory that creates BGSHeadPart forms.
extern ConcreteObjectFormFactory<BGSHeadPart, 12, 52, 5> g_BGSHeadPartFactory;
