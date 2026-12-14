// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x45da00 BGSProcedureAcquire::Process
// Adapted bodies: none
#include "BGSProcedureAcquire_45da00.h"

void BGSProcedureAcquire::Process(BGSProcessContext& a_context)
{
    BGSProcessData* data = a_context.processData;
    unk09();
    if (data->unk18) {
        if (a_context.actorData->vtable->fieldF8) {
            Function45db50(this, &a_context);
        }
        return;
    }
    Function496600(&a_context);
}
