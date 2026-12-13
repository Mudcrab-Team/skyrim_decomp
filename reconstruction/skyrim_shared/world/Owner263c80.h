// Source exposure: mixed (community headers and pinned-image analysis).
// Code origin: Stamped as a twin of matched 0x262e30 (skyrim_shared/world/BGSLensFlare): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner263c80: GUESS(low) STANDIN
#pragma once
#include "BGSLensFlare.h"

class Owner263c80 : public TESForm, public BSLensFlareRenderData { public: Owner263c80(); ~Owner263c80() override; void InitItemImpl() override; void ClearData() override; };
static_assert(sizeof(Owner263c80)==0x40,"lens flare size");
