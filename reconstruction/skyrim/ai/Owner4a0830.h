// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0x49eb10 (skyrim/ai/TESAmbushPackageData_49eb10): source copied, names replaced by placeholders; parts it does not use are left out.
// BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AmbushPayload49eb10: GUESS(low); read from the listing, target type names unverified
// Function4a0830, Owner4a0830: GUESS(low) STANDIN
// TESPackageData: GUESS(low) STANDIN; declared in the included header
// BGSLoadGameBuffer::LoadDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// AmbushPayload49eb10::Function4a5460: GUESS(low); declared in the included header
// payload: GUESS(low) STANDIN; placeholder names
// buffer: GUESS(low) STANDIN; placeholder names
#pragma once
#include <cstddef>
#include "TESAmbushPackageData_49eb10.h"

class Owner4a0830 : public TESPackageData
{
public:
    void Function4a0830(BGSLoadGameBuffer* buffer);

    // 0x08
    AmbushPayload49eb10* payload;
};
static_assert(offsetof(Owner4a0830, payload) == 0x8, "payload offset");
static_assert(sizeof(Owner4a0830) == 0x10, "Owner4a0830 size");
