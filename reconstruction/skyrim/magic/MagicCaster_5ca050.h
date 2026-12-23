// Source exposure: mixed (CrashLogger PDB names; community headers; the merged BSTArray.h with its own sources; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicCaster_5ca050: EXE_RTTI; the class is MagicCaster
// BSSoundHandle, BSSoundHandle::IsValid, BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicCaster_5ca050::sounds, SoundID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle::Functioncc9dd0, SoundID::kLast, MagicCaster_5ca050::GetSound, a_index, unk20: GUESS(low)
// MagicCaster_5ca050: STANDIN GUESS(low); partial view, only what this function reads
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"

class BSSoundHandle
{
public:
    bool IsValid() const;    // callee at 0xcc9730
    void Functioncc9dd0();   // callee at 0xcc9dd0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

// The merged MagicCaster views leave the destructor out.
class MagicCaster_5ca050
{
public:
    // The sounds a caster has.
    enum SoundID : std::int32_t
    {
        kLast = 4
    };

    virtual ~MagicCaster_5ca050();  // compared: 0x5ca050

    // Returns the sound a_index; the index is unsigned, like the array's own.
    BSSoundHandle& GetSound(std::uint32_t a_index)
    {
        auto* entries = static_cast<BSSoundHandle*>(sounds.data);
        return entries[a_index];
    }

    BSTArray<BSSoundHandle> sounds;       // 08
    std::uint8_t            unk20[0x28];  // 20
};
static_assert(offsetof(MagicCaster_5ca050, sounds) == 0x8, "MagicCaster::sounds offset");
static_assert(sizeof(MagicCaster_5ca050) == 0x48, "MagicCaster size");
