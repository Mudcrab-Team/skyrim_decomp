// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25f180 BGSDebris::Function25f180
// Adapted bodies: none.
#include "BGSDebris_25f180.h"

// Demands every named debris model in the list and hands its root to the model helper.
void BGSDebris::Function25f180()
{
    for (BGSDebrisList* node = &data; node; node = node->next) {
        BGSDebrisData* debris = node->item;
        if (debris && debris->fileName && std::strlen(debris->fileName) != 0) {
            NiPointer<NiRefObject> model;
            const ModelArgs_25f240 args;
            BSModelDB::Demand(debris->fileName, &model, &args);
            UseModel_25f2b0(model.get());
        }
    }
}
