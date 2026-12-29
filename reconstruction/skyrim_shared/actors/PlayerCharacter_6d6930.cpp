// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Recipe reason: the test of the perk value ignores an unordered result, which matches only under the fast floating-point recipe.
// 0x6d6930 PlayerCharacter::Function6d6930
// CI hash: 0x6d6930 ?Function6d6930@PlayerCharacter@@QEAA_NPEAX@Z
// Adapted bodies: none.
#include "PlayerCharacter_6d6930.h"

// Casts the spell of the left hand with both hands: both must hold it, nothing may be cast already, and the player needs the perk.
bool PlayerCharacter::Function6d6930(void* a_target)
{
    bool             started = false;
    MagicItem* const spell = selectedSpells[0];
    if (spell) {
        std::uint8_t casting = 0;
        bool         idle = true;  // until a source is found that casts
        for (std::uint32_t i = 0; i < static_cast<std::uint32_t>(MagicSystem::CastingSource::kCount); ++i, idle = casting == 0) {
            if (!idle) {
                break;
            }
            MagicCaster* const caster = magicCasters[i];
            if (caster) {
                const std::uint32_t source = static_cast<std::uint32_t>(caster->GetCastingSource());
                if (caster->currentSpell) {
                    casting |= 1 << source;
                }
            }
        }

        if (casting == 0 && spell == selectedSpells[1] && spell->GetSpellType() == MagicSystem::SpellType::kSpell) {
            bool allowed = true;
            if (this == g_player31df300) {
                float canDualCast = 0.0f;
                Function38cff0(kCanDualCastSpell, g_player3230778, spell, &canDualCast);
                allowed = canDualCast != 0.0f;
            }
            if (allowed) {
                SetDualCasting(true);
                started = GetMagicCaster(MagicSystem::CastingSource::kLeftHand)->Function5ca260(GetSelectedSpell(MagicSystem::CastingSource::kLeftHand), a_target, false);
                SetDualCasting(started);
            }
        }
    }
    return started;
}
