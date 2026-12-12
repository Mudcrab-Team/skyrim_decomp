// Source exposure: mixed (community headers and pinned-image analysis).
// Code origin: Stamped as a twin of matched 0x262e30 (skyrim_shared/world/BGSLensFlare): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x263c80 Owner263c80::InitItemImpl
#include "Owner263c80.h"

// TestBit: GUESS(low); bit-index accessor following the normal card.
inline bool TestBit(std::uint32_t flags,std::uint32_t bit) { return ((flags>>bit)&1)!=0; }

// guess: same compiled code as matched 0x262e30 apart from relocated fields; its role here is not established.
void Owner263c80::InitItemImpl() { MemoryScope scope; if(!TestBit(formFlags,3)) MarkLensFlare(this,true); }
