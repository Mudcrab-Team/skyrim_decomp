// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7e5170 Explosion::AsExplosion
// 0x7e9010 Explosion::OnAddCellPerformQueueReference
// 0x7e59f0 Explosion::Function7e59f0
// Adapted bodies: none
#include "Explosion.h"

Explosion* Explosion::AsExplosion()
{
    return this;
}

bool Explosion::OnAddCellPerformQueueReference(TESObjectCELL& a_cell) const
{
    return false;
}

Explosion* Explosion::Function7e59f0()
{
    Explosion* result = nullptr;
    FoundRef local = {};
    Function17ed00(&lookupField, &local.pointer);
    // Padding intrinsic required by the measured call-site layout.
    __nop();
    if (local.pointer == nullptr) {
        result = nullptr;
    } else if (local.pointer->formType == 0x3e) {
        result = static_cast<Explosion*>(static_cast<void*>(local.pointer));
    }
    return result;
}
