// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp, also in the included GFxSprite_d65440.h; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xd65440 (thirdparty/scaleform/GFxSprite_d65440): source copied, names replaced by placeholders; the declarations that the included header of that unit provides are left out.
// GArrayDefaultPolicy: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding only the capacity member and accessors, no constructors
// UPInt: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GArrayDataBase::data, GArrayDataBase::size, GArrayDataBase::policy, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NG names, used here for the same method, members and parameters
// Elementd65440: GUESS(low)
// Functiond501a0, Ownerd501a0: GUESS(low) STANDIN
// GArrayDefaultPolicy::GetCapacity, GArrayDefaultPolicy::GetGranularity, GArrayDefaultPolicy::GetMinCapacity, GArrayDefaultPolicy::NeverShrinking, GArrayDefaultPolicy::SetCapacity, GMemory::AllocAutoHeap, GMemory::Free, GMemory::Realloc, gran, newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// AllocInfo, kStatId: GUESS(low); declared in the included header
// GMemory: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
#pragma once
#include "GFxSprite_d65440.h"

// A growable Scaleform array whose element type is not known; only its reserve is compared.
class Ownerd501a0
{
public:
    void Functiond501a0(const void* a_heapAddr, UPInt a_newCapacity);

    Elementd65440* data;        // 00
    UPInt size;                 // 08
    GArrayDefaultPolicy policy; // 10
};

