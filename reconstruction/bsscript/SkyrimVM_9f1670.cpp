// Source exposure: mixed (the pinned image listing; the cited sibling decompilation; the sources of the included bsscript/SkyrimVM_9d7450.h, community headers and 2013 map names among them, labelled there).
// Code origin: BSTBinaryHeap::MoveDown is adapted from the cited sibling and checked against the pinned image listing; the comparison is written from the listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BSTBinaryHeap::MoveDown, from src/f4staging/f4blk_141470000_3_o2.cpp (0x141473e80) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141470000_3_o2.cpp:1134
// 0x9f1670 BSTBinaryHeap::MoveDown
// CI hash: 0x9f1670 ?MoveDown@?$BSTBinaryHeap@V?$BSTSmartPointer@VScriptWantsUpdate@SkyrimVM@@UBSTSmartPointerIntrusiveRefCount@@@@UScriptUpdateCompare@SkyrimVM@@VBSTArrayHeapAllocator@@@@IEAAII@Z
#include "SkyrimVM_9f1670.h"

template std::uint32_t BSTBinaryHeap<BSTSmartPointer<SkyrimVM::ScriptWantsUpdate>, SkyrimVM::ScriptUpdateCompare,
    BSTArrayHeapAllocator>::MoveDown(std::uint32_t) noexcept;  // noexcept: the merged declaration of MoveDown in bsscript/SkyrimVM_9d7450.h has it, so this must repeat it
