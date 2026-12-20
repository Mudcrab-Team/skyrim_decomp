// Source exposure: mixed (local binary analysis and public names; CommonLibSSE-NG declarations).
// Recipe: reconstruction/recipes/o2-fpfast.json
// Code origin: GetChunkID synthesized from const-return template; Function5d5310 reconstructed from pinned image listing.
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"CharmedBaryon/CommonLibSSE-NG","revision":"b93280e832f263dbef44e44cbe2936622a02f91a","source":"ng-slot"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. GetChunkID synthesized from the bounded leaf template.
// SpellItem: EXE_RTTI
// GetChunkID, GetSpellType, GetCastingType, GetChargeTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function5d5310: GUESS(low)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x154ce0 SpellItem::GetChunkID
#include "SpellItem.h"
// GetChunkID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
std::uint32_t SpellItem::GetChunkID() const
{
    return 0x54495053;
}

// Checks whether a spell supports charging/casting under the given hand or slot mode.
