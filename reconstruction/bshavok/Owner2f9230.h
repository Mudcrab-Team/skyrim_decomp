// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0x3fe870 (reconstruction/bshavok/hkError.cpp). Stamped as a twin of matched 0x2f97c0 (bshavok/hkpShape): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// a_ptr, a_size: GUESS(low)
// Owner2f9230: GUESS(low) STANDIN
// userData, type, unk1C: GUESS(low) STANDIN
#pragma once
#include "hkpShape.h"

class Owner2f9230 : public hkReferencedObjectInlineView
{
public:
    Owner2f9230();
    ~Owner2f9230() override;

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { DeallocateTagged(a_ptr, a_size); }

    std::uint64_t userData;  // 10
    std::uint32_t type;  // 18
    std::uint8_t unk1C[0x4];  // 1C
};
static_assert(sizeof(Owner2f9230) == 0x20, "the size the deleting destructor frees");
