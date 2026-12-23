// Source exposure: mixed (the pinned image listing; the run-time type information of the image; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// ConcreteObjectFormFactory, BGSEquipSlot: EXE_RTTI
// g_BGSEquipSlotFactory: GUESS(low)
#pragma once

#include "ConcreteObjectFormFactory.h"

class BGSEquipSlot;

// The factory that creates BGSEquipSlot forms.
extern ConcreteObjectFormFactory<BGSEquipSlot, 120, 81, 5> g_BGSEquipSlotFactory;
