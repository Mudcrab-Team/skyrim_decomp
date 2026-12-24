// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5bf500 ActorMagicCaster_5bf500::UpdateCasting
// Adapted bodies: none.
#include "ActorMagicCaster_5bf500.h"

// Release the cast without a spell; otherwise finish it unless the actor can keep casting.
void ActorMagicCaster_5bf500::UpdateCasting()
{
    if (!spell) {
        Release_5cd6b0();
        return;
    }
    if (actor && actor->Check_6d9250() && spell && spell->GetSpellKind() == 11) {
        return;
    }
    if (spell->GetCastKind() != 2) {
        const std::int32_t castSource = source;
        CasterActor_5bf500* caster = GetCasterActor();
        if (castSource != 3 && castSource != 4) {
            const std::uint32_t limit = g_unk_20b4850[castSource].limit;
            if (limit != 0x174 && caster->CanCast_5c2bf0(limit)) {
                return;
            }
        }
    }
    Finish_5cdc00();
}
