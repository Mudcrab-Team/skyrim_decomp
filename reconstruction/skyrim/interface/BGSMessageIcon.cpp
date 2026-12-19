// Source exposure: mixed (community headers and pinned-image analysis).
// Code origin: original reconstruction; adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1d9350 BGSMessageIcon::~BGSMessageIcon
// 0x1d9250 BGSMessageIcon::CopyComponent
#include "BGSMessageIcon.h"
BGSMessageIcon::BGSMessageIcon() {}
BGSMessageIcon::~BGSMessageIcon() { icon.ClearDataComponent(); }
void BGSMessageIcon::CopyComponent(BaseFormComponent* rhs) { auto* other=dynamic_cast<BGSMessageIcon*>(rhs); if(other) { const char* name=other->icon.textureName.value; MemoryScope scope; icon.textureName=name; } }

