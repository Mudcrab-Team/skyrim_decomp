// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteFormFactory, NavMesh: EXE_RTTI
// g_NavMeshFactory: GUESS(low)
#pragma once

#include "ConcreteFormFactory.h"

class NavMesh;

// The factory that creates NavMesh forms.
extern ConcreteFormFactory<NavMesh, 73> g_NavMeshFactory;
