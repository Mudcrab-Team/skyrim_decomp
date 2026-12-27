// Source exposure: mixed (community headers; CrashLogger PDB names; sibling decompilation; the pinned image listing; the image's run-time type information; and through TESObjectREFR_1d9d90.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// MagicCaster, NonActorMagicCaster: EXE_RTTI
// MagicCaster::unk08, GetByTypeLocked: GUESS(low)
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
