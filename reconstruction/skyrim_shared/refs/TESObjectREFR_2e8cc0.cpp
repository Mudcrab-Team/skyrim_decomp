// Source exposure: mixed (community headers; CrashLogger PDB names; sibling decompilation; the pinned image listing; the image's run-time type information; and through TESObjectREFR_1d9d90.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2e8cc0 TESObjectREFR::GetMagicCaster
// CI hash: 0x2e8cc0 ?GetMagicCaster@TESObjectREFR@@UEAAPEAVMagicCaster@@W4CastingSource@MagicSystem@@@Z
// Labels: TESObjectREFR_2e8cc0.h.
// Adapted bodies: none known.
#include "TESObjectREFR_2e8cc0.h"

// 0x2e8cc0
// Returns the reference's non-actor magic caster, adding one to its extra data when none is there yet.
MagicCaster* TESObjectREFR::GetMagicCaster(MagicSystem::CastingSource)
{
    BSWriteLockGuard locker(extraList._lock);
    NonActorMagicCaster* caster = static_cast<NonActorMagicCaster*>(GetByTypeLocked(extraList, ExtraDataType::kNonActorMagicCaster));
    if (!caster) {
        caster = new NonActorMagicCaster(this);
        extraList._extraData.Add(caster);
        AddChange(0x80000000);
    }
    return caster;
}
