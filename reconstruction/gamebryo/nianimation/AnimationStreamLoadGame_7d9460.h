// Source exposure: mixed (CrashLogger PDB names, sibling headers, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationStreamLoadGame, AnimationStreamLoadGame::Func5_14072DB60: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadDataEndian: SIBLING(fo4-private@1b765c70, author-permission)
// Unked3d40: declared and labelled in unmapped/leaves/Unked3d40_ed3d40.h
// Target7d9460, unk00, loadBuffer, a_out, a_first, a_second, a_value, id, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/BGSLoadGameBuffer_637e70.h"
#include "../../unmapped/leaves/Unked3d40_ed3d40.h"

struct Target7d9460
{
    Target7d9460(std::uint32_t a_first, std::uint32_t a_second, std::uint32_t a_value) :
        id(a_first, a_second),
        value(a_value)
    {}

    Target7d9460& operator=(const Target7d9460& a_other)
    {
        const std::uint64_t packed = static_cast<std::uint64_t>(a_other.id.unk00) | (static_cast<std::uint64_t>(a_other.id.unk04) << 32);
        value = a_other.value;
        id.unk00 = static_cast<std::uint32_t>(packed);
        id.unk04 = static_cast<std::uint32_t>(packed >> 32);
        return *this;
    }

    Unked3d40     id;     // 00
    std::uint32_t value;  // 08
};
static_assert(sizeof(Target7d9460) == 0xC, "Target7d9460 size");

class AnimationStreamLoadGame
{
public:
    bool Func5_14072DB60(Target7d9460* a_out);  // compared: 0x7d9460

    std::uint64_t      unk00;       // 00
    BGSLoadGameBuffer* loadBuffer;  // 08
};
static_assert(offsetof(AnimationStreamLoadGame, loadBuffer) == 0x8, "loadBuffer offset");
