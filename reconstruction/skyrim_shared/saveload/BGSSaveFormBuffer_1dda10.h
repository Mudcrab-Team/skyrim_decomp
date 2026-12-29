// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing; the included skyrim_shared/saveload/BGSSaveGameBuffer.h, labelled there).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveFormBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSSaveFormBuffer::form: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveFormBuffer::GetChangedFlags, changedFlags, unk18, unk1F, unk20, HasFlagBit, a_flags, a_bit: GUESS(low)
// BGSSaveGameBuffer, TESForm: from skyrim_shared/saveload/BGSSaveGameBuffer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSSaveGameBuffer.h"

// What one form writes when the game is saved. Declared again, because the merged BGSSaveFormBuffer.h cannot be
// included here: it has a BGSSaveGameBuffer of its own beside the one in BGSSaveGameBuffer.h, and no name for the change flags.
// Packed, because the change flags lie at an odd offset.
#pragma pack(push, 1)
class BGSSaveFormBuffer : public BGSSaveGameBuffer
{
public:
    // Which parts of the form have changed, one bit each.
    std::uint32_t GetChangedFlags() const { return changedFlags; }

    std::uint8_t  unk18[3];      // 18
    std::uint32_t changedFlags;  // 1B
    std::uint8_t  unk1F;         // 1F
    std::uint64_t unk20;         // 20
    TESForm*      form;          // 28
};
#pragma pack(pop)
static_assert(offsetof(BGSSaveFormBuffer, changedFlags) == 0x1B, "BGSSaveFormBuffer::changedFlags offset");
static_assert(sizeof(BGSSaveFormBuffer) == 0x30, "BGSSaveFormBuffer size");

// Tells whether one bit of a flag word is set.
inline bool HasFlagBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}
