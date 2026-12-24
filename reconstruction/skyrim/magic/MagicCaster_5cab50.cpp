// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5cab50 MagicCaster::CastAt_5cab50
// CI hash: 0x5cab50 ?CastAt_5cab50@MagicCaster@@QEAA_NPEAVMagicItem@@PEAVTESObjectREFR@@PEAVTESBoundObject@@_N@Z
#include "MagicCaster_5cab50.h"

// Makes the spell the current one and casts it at the target. A spell of a lasting kind succeeds only when it puts a new effect on
// the target, or on the caster for a self spell without one; any other spell is fired.
bool MagicCaster::CastAt_5cab50(MagicItem* a_spell, TESObjectREFR* a_target, TESBoundObject* a_source, bool a_loadCast)
{
    if (a_spell) {
        currentSpell = a_spell;
        Slot14();
        state = State::kNone;
        SetCurrentSpellImpl(a_spell);
        desiredTarget = ObjectRefHandle(a_target);
        if (a_spell->IsValid()) {
            if (!a_target && a_spell->GetDelivery() == MagicItem::Delivery::kSelf) {
                a_target = GetCasterObject();
            }
            if (a_target) {
                MagicTarget* const magicTarget = a_target->GetMagicTarget();
                if (magicTarget && !magicTarget->sub_140552E80(a_spell)) {
                    std::uint32_t targetCount = 0;
                    if (FindTargets(0.0f, targetCount, a_source, a_loadCast, false) && magicTarget->sub_140552E80(a_spell)) {
                        return true;
                    }
                }
            }
            InterruptCast(false);
        } else {
            return Fire(a_source, false);
        }
    }
    return false;
}
