// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2bcdf0 TESObjectCELL_2bcdf0::QueueReference_2bcdf0
// Adapted bodies: BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "TESObjectCELL_2bcdf0.h"

// Under the cell lock, hand both references to the cell's queue when the owner comes from a
// file that is not a master, or when the cell's flag 0x10 is set; reports whether they were queued.
bool TESObjectCELL_2bcdf0::QueueReference_2bcdf0(const SharedFormPtr_2bcdf0& owner, const SharedFormPtr_2bcdf0& ref)
{
    bool queued = false;
    refLock.Lock(0);
    if (refQueue) {
        if ((owner.form->GetFile_1e5ae0(-1) && !owner.form->GetFile_1e5ae0(-1)->IsMaster_1ce3e0()) || (flags & 0x10)) {
            refQueue->Add_2d3f60(ref, true);
            refQueue->Add_4c1e80(owner);
            queued = true;
        }
    }
    refLock.Unlock();
    return queued;
}
