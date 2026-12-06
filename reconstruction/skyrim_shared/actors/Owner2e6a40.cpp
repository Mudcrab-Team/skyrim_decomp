// Source exposure: mixed (pinned-image observations; community source).
// Code origin: original; the base layout and its members come from labelled community declarations through the exemplar header, and the owner and member names are placeholders. Stamped as a twin of matched 0x6d4620 (skyrim_shared/actors/Actor_6d4620): source copied, names replaced by placeholders.
// Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2e6a40 Owner2e6a40::Function2e6a40
// CI hash: 0x2e6a40 ?Function2e6a40@Owner2e6a40@@QEAA_NXZ
#include "Owner2e6a40.h"

// True when this object's extra data list contains a refraction property entry.
// Function2e6a40: GUESS(low); the owner is not established as an actor or a reference, and the refraction test reads as in the exemplar 0x6d4620.
bool Owner2e6a40::Function2e6a40()
{
    ExtraDataList* extra = GetExtraData();
    return extra && extra->GetRefractionProperty();
}
