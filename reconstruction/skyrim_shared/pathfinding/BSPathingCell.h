// Type declarations for the BSPathingCell translation unit (build sse-steam-1-7-104).
//
// Code origin: original reconstruction from binary analysis by Taylor Turner, with AI assistance; class and member names come from CommonLibSSE-NG (MIT); no external implementation body is copied, and the member offsets and types of the community-named members follow the community declaration.
// Source exposure: binary-analysis (a local listing of the contributor's own copy of the pinned image).
// Community names are unverified. Only the members the compared code needs are declared.
// BSPathingCell, BSPathingCell::BSPathingCell, BSPathingCell::~BSPathingCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// _refCount, unk0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); names and offsets as declared there, the BSIntrusiveRefCounted base is flattened into this class and the types are guesses
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once

#include <cstdint>

class BSPathingCell {
public:
    BSPathingCell();
    virtual ~BSPathingCell() {}  // compared: 0x4e0860 (scalar deleting destructor)

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(BSPathingCell) == 0x10, "BSPathingCell size");
