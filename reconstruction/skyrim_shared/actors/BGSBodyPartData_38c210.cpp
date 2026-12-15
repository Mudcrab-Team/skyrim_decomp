// Source exposure: mixed (pinned image listing and public names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x38c210 BGSBodyPartData::Function38c210
// Adapted bodies: none
#include "BGSBodyPartData_38c210.h"

void BGSBodyPartData::Function38c210(void* a_arg1, unsigned a_arg2, void* a_arg3)
{
    BGSBodyPart** slots = parts;
    long long remaining = 6;
    do {
        BGSBodyPart* part = *slots;
        if (part) {
            part->Function38aca0(a_arg1, a_arg2, a_arg3);
        }
        ++slots;
    } while (--remaining != 0);
}
