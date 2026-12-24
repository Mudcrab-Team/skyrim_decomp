// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacter: EXE_RTTI STANDIN; only what these functions need is declared
// hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// unk00, unk130, unk138: GUESS(low); offsets and sizes are from the listing
// ProjectData: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkbCharacter;

// What the nodes of a graph get to see while it runs.
class hkbContext
{
public:
    hkbContext(hkbCharacter* a_character, void* a_unk138, void* a_unk130, void* a_unk20);  // callee at 0xacae30

    std::uint8_t unk00[0x50];  // 00
};

struct ProjectData
{
    std::uint8_t unk00[0x130];  // 000
    void*        unk130;        // 130
    void*        unk138;        // 138
};
