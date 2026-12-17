// Near miss: 97.0% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2df750 TESObjectREFR::Function2df750
// Adapted bodies: none
#include "include/2df750/TESObjectREFR_2df750.h"

// Guess: fill a request naming this reference's saved cell when the given request matches that cell.
void TESObjectREFR::Function2df750(Request2df750* a_out, const Request2df750* a_in)
{
    if (!a_out) {
        return;
    }
    a_out->kind = 0;
    if (a_in) {
        TESObjectCELL* cell = GetSaveParentCell();
        bool           matched = false;
        std::uint32_t  cellID = cell->formID;
        switch (a_in->owner) {
        case 1:
            if (cell->Function2bb140()) {
                matched = true;
            }
            // fall through
        case 3:
        case 5:
            if (a_in->id == cell->Function2b96b0() || matched) {
                a_out->kind = g_request2078250;
                a_out->owner = 6;
                a_out->unk10 = 0;
                a_out->unk04 = 0;
                a_out->id = cellID;
            }
            break;
        case 6:
            if (a_in->id == cellID) {
                a_out->kind = g_request2078250;
                a_out->owner = (~(formFlags >> kPersistentBit) & 1) + 8;  // 8 when persistent, 9 otherwise
                a_out->unk10 = 0;
                a_out->id = cellID;
            }
            break;
        }
    }
}
