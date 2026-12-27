// Source exposure: mixed (community headers; CrashLogger PDB names; sibling decompilation; sibling sources; the pinned image listing; the image's run-time type information; and through TESObjectREFR_1d9d90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_1_f4.cpp:1254 resembles TESObjectREFR::GetMagicCaster (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_c_f4.cpp:133 resembles NonActorMagicCaster::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MagicCaster, NonActorMagicCaster: EXE_RTTI
// MagicCaster::unk08, GetByTypeLocked: GUESS(low)
// Adapted bodies: none known. The origin check reports TESObjectREFR::GetMagicCaster as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_1_f4.cpp:1254 and NonActorMagicCaster::operatornew as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_c_f4.cpp:133 (both CC0-1.0).
#pragma once

#include "TESObjectREFR_1d9d90.h"

// Partial view: the vftable and the size that the allocation below needs.
class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00

    std::uint8_t unk08[0x50];  // 08
};

// The extra data record that casts spells for a reference that is not an actor.
class NonActorMagicCaster : public BSExtraData, public MagicCaster
{
public:
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit NonActorMagicCaster(TESObjectREFR* a_ref);  // callee at 0x5d8d90
};
static_assert(sizeof(NonActorMagicCaster) == 0x68, "NonActorMagicCaster size");

// inline: the locked lookup, open in the caller. The record of that type in the list, read under the list's lock.
inline BSExtraData* GetByTypeLocked(ExtraDataList& a_list, ExtraDataType a_type)
{
    BSReadLockGuard reader(a_list._lock);
    return a_list._extraData.GetExtraDataUnsafe(a_type);
}
