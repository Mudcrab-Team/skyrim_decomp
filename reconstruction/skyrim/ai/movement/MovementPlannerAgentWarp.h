// Source exposure: mixed (authorized target analysis and anonymous permitted sibling source; the image's run-time type information; CrashLogger PDB layout and community declarations through MovementAgent.h; CrashLogger PDB names; sibling symbol-file names).
// Origin: adapted from the cited game-code body under anonymous author permission.
// Licence: fo4-private reused with author permission conditional on anonymity.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString: STANDIN GUESS(low)
// data: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementPlannerAgentWarp.cpp:67
// MovementPlannerAgentWarp, QClassAgentType: SIBLING(fo4-private@1b765c70, author-permission)
// MovementAgent: EXE_RTTI; the base class, from the creator's template argument in the image's run-time type information
// unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8: GUESS(low); the size the image's creator allocates, members unknown
#pragma once

#include <cstdint>

#include "MovementAgent.h"

struct BSFixedString { const char* data; BSFixedString(const char*); ~BSFixedString(); };

class MovementPlannerAgentWarp : public MovementAgent
{
public:
    MovementPlannerAgentWarp();

    static const BSFixedString &QClassAgentType();

    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
};
static_assert(sizeof(MovementPlannerAgentWarp) == 0xc0, "the size the creator allocates");
