// Source exposure: mixed (local binary analysis and public names).
// Recipe: reconstruction/recipes/o2-fpfast.json
// Code origin: GetChunkID synthesized from const-return template; Function5d5310 reconstructed from pinned image listing.
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"CharmedBaryon/CommonLibSSE-NG","revision":"b93280e832f263dbef44e44cbe2936622a02f91a","source":"ng-slot"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. GetChunkID synthesized from the bounded leaf template.
// SpellItem: EXE_RTTI
// GetChunkID, GetSpellType, GetCastingType, GetChargeTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function5d5310: GUESS(low)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x154ce0 SpellItem::GetChunkID
// 0x5d5310 SpellItem::Function5d5310
#include "SpellItem.h"
// GetChunkID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
std::uint32_t SpellItem::GetChunkID() const
{
    return 0x54495053;
}

// Checks whether a spell supports charging/casting under the given hand or slot mode.
bool SpellItem::Function5d5310(SpellItem* a_spell, std::uint32_t a_arg2)
{
    if (!a_spell) {
        return false;
    }
    switch (a_spell->GetSpellType()) {
    case 6:
    case 12:
        if (a_spell->GetCastingType() == 0 || a_arg2 == 3) {
            return false;
        }
        // fallthrough
    case 0:
    case 3:
    case 5:
        if (a_spell->GetChargeTime() != 0.0f && a_spell->GetCastingType() == 1) {
            return true;
        }
        return false;
    default:
        return false;
    }
}
