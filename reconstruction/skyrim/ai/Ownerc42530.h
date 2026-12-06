// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x49fcf0 (skyrim/ai/BGSPackageDataNameMap_49fcf0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Ownerc42530: GUESS(low) STANDIN
// BSIntrusiveRefCounted, NameMapData, nameMap, pad04, name, uid, isPublic, pad0A, pad0B, pad0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); copied with the layout of matched 0x49fcf0
#pragma once
#include "BGSPackageDataNameMap_49fcf0.h"

struct Ownerc42530 : public BSIntrusiveRefCounted
{
    struct NameMapData
    {
        BSFixedString name;      // 00
        std::int8_t   uid;       // 08
        bool          isPublic;  // 09
        std::uint8_t  pad0A;     // 0A
        std::uint8_t  pad0B;     // 0B
        std::uint32_t pad0C;     // 0C
    };

    Ownerc42530();

    std::uint32_t         pad04;    // 04
    BSTArray<NameMapData> nameMap;  // 08
};
static_assert(sizeof(Ownerc42530) == 0x20, "Ownerc42530 size");
