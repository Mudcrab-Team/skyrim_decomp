// Source exposure: mixed (community headers; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. Stamped as a twin of matched 0xff02a0 (gamebryo/niparticle/BSParticleSystemManager_ff02a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0xfef8a0 Ownerfef8a0::Functionfef8a0
#include "Ownerfef8a0.h"

// guess: same compiled code as matched 0xff02a0 apart from relocated fields; its role here is not established.
void Ownerfef8a0::Functionfef8a0(std::uint32_t index)
{
    NiAVObject* const child = LockedChildAt(index);
    if (child) {
        NiPointer<NiAVObject> detached;
        DetachChild1(child, detached);
    }
}
