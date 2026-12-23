// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x59df30 BSTArray<Element59df30,BSTArrayHeapAllocator>::AddUnchecked
// CI hash: 0x59df30 ?AddUnchecked@?$BSTArray@UElement59df30@@VBSTArrayHeapAllocator@@@@QEAAIAEBUElement59df30@@@Z
// Adapted bodies: the copy members of BSString from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 (MIT), which stand in BSString_10d710.h; the body of AddUnchecked stands in BSTArray_ce0a20.h
#include "BSTArray_59df30.h"

// The append without a test for memory, to a heap array.
template std::uint32_t BSTArray<Element59df30, BSTArrayHeapAllocator>::AddUnchecked(const Element59df30&);
