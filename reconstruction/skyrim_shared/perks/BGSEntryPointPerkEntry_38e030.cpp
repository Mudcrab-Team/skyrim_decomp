// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x38e030 BGSEntryPointPerkEntry::SetText
#include "BGSEntryPointPerkEntry_38e030.h"

void BGSEntryPointPerkEntry::SetText(std::int32_t a_kind, std::uint8_t a_numArgs, BSStringT** a_args, BGSEntryPointFunctionDataText* a_data)
{
    if (a_kind != 6) {
        return;
    }
    if (g_unk209a208 != a_numArgs) {
        return;
    }
    for (std::uint32_t i = 0; i < a_numArgs; ++i) {
        if (a_args[i] == nullptr) {
            return;
        }
    }
    if (a_data) {
        // the null test guards only this type check; a null data still reaches the call below
        if (a_data->GetType() != 7) {
            return;
        }
    }
    BSStringT* target = a_args[0];
    target->Set(a_data->text.data(), 0);
}
