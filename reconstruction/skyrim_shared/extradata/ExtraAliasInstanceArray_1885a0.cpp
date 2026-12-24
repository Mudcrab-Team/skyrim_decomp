// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1885a0 ExtraAliasInstanceArray::Function1885a0
// CI hash: 0x1885a0 ?Function1885a0@ExtraAliasInstanceArray@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none
#include "ExtraAliasInstanceArray_1885a0.h"

// The ID of the alias an entry stands for, or kNoAlias.
// inline: the function at 0x1885a0 contains this body.
inline std::uint32_t ExtraAliasInstanceArray::GetAliasID(const BGSRefAliasInstanceData* a_entry)
{
    if (a_entry->alias) {
        return a_entry->alias->aliasID;
    }
    return kNoAlias;
}

// Writes the number of entries, then the quest and the alias ID of each, while other threads may only read them.
void ExtraAliasInstanceArray::Function1885a0(BGSSaveGameBuffer* a_buffer)
{
    BSReadLockGuard     guard(lock);
    const AliasArray&   entries = aliases;
    const std::uint32_t count = &entries ? aliases.size : 0;  // the image tests the array's address before it reads the size
    a_buffer->SaveVariable(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        const BGSRefAliasInstanceData* const entry = entries.data[i];
        a_buffer->SaveForm(entry->quest, 0);
        a_buffer->SaveNumber(GetAliasID(entry));
    }
}
