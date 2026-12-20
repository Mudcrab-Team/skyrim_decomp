// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRegionData: EXE_RTTI
// unk08: GUESS(low); two flags, because the compiler joins their zeros into one store of an immediate
// unk09: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// priority: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

// One kind of data a region holds.
class TESRegionData
{
public:
    TESRegionData();
    virtual ~TESRegionData();

    bool         unk08;  // 08
    bool         unk09;  // 09
    std::uint8_t priority;  // 0A
};
