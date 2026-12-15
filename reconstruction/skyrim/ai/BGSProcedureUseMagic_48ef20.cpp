// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and layout as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x48ef20 BGSProcedureUseMagic::Function48ef20
// Adapted bodies: none
#include "BGSProcedureUseMagic_48ef20.h"

void BGSProcedureUseMagic::Function48ef20(BGSProcessContext& a_context, void* a_arg3)
{
    BGSProcessData* data = a_context.processData;
    bool            ready = data->field20 && data->field20->unk12();
    if (!ready) {
        unk09(a_context);
        ready = data->field20 && data->field20->unk12();
        if (!ready) {
            return;
        }
    }
    Function4964b0(a_arg3, data->field20);
}
