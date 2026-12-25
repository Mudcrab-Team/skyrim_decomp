// Source exposure: mixed (community headers and pinned-image analysis).
// Code origin: Stamped as a twin of matched 0x262e30 (skyrim_shared/world/BGSLensFlare): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 (CC0-1.0); that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x263c80 Owner263c80::InitItemImpl
#include "Owner263c80.h"

// TestBit: GUESS(low); bit-index accessor following the normal card.
inline bool TestBit(std::uint32_t flags,std::uint32_t bit) { return ((flags>>bit)&1)!=0; }

// guess: same compiled code as matched 0x262e30 apart from relocated fields; its role here is not established.
void Owner263c80::InitItemImpl() { MemoryScope scope; if(!TestBit(formFlags,3)) MarkLensFlare(this,true); }
