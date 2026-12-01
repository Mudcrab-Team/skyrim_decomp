// Source exposure: mixed (pinned image listing; community source).
// Code origin: original, from the pinned image listing; extraList from community declarations; adapted bodies: Actor::GetExtraList (the sibling's one-line accessor).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_006a0000_o2.cpp:38688
// ExtraDataList, extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetExtraList: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Actor, Function6d4620, Function164140: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ExtraDataList
{
public:
    void* Function164140();  // 0x164140; returns an entry or null

    std::uint64_t unk00;
};

class Actor
{
public:
    bool Function6d4620();  // 0x6d4620

    ExtraDataList* GetExtraList() { return &extraList; }

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
    std::uint64_t unk48;
    std::uint64_t unk50;
    std::uint64_t unk58;
    std::uint64_t unk60;
    std::uint64_t unk68;
    ExtraDataList extraList;  // 70
};

static_assert(offsetof(Actor, extraList) == 0x70, "Actor::extraList offset");
