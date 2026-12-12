// Source exposure: mixed (community headers and pinned-image analysis).
// Code origin: Stamped as a twin of matched 0x262e30 (skyrim_shared/world/BGSLensFlare): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing. TestBit is the cookbook flag-test helper (docs/matching-cookbook.md rule 16).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 (TestBit resembles it; found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Owner263c80: GUESS(low) STANDIN
#pragma once
#include "BGSLensFlare.h"

class Owner263c80 : public TESForm, public BSLensFlareRenderData { public: Owner263c80(); ~Owner263c80() override; void InitItemImpl() override; void ClearData() override; };
static_assert(sizeof(Owner263c80)==0x40,"lens flare size");
