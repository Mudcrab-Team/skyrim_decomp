// Source exposure: mixed (pinned image and RTTI; an earlier draft was informed by a sibling study reference).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// CombatGroupDetectionListener, CombatGroupDetectionListener::~CombatGroupDetectionListener: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatGroupDetectionListener: EXE_RTTI
// 0x822b60 CombatGroupDetectionListener::~CombatGroupDetectionListener
// CI hash: 0x822b60 ??_GCombatGroupDetectionListener@@UEAAPEAXI@Z
#include "InterpolatorLeaf822b60_822b60.h"
#include <intrin.h>

InterpolatorLeaf822b60::~InterpolatorLeaf822b60()
{
    // The reference-object counter is updated atomically.
    _InterlockedDecrement(&gCount822b60);
}

CombatGroupDetectionListener::CombatGroupDetectionListener() = default;

// Slot 0 of the CombatGroupDetectionListener table: the scalar deleting destructor the compiler
// emits for this destructor.
CombatGroupDetectionListener::~CombatGroupDetectionListener() = default;
