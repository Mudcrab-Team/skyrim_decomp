// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; the array and the load buffer come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x762190 TimedEntryList::LoadEntries
// Adapted bodies: BSTArray::SetSize from fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (author-permission), BSTArray::ConstructItems (ConstructDefaultItems there) from fo4-private@1b765c70 src/BSCore/BSTArray.h:427 (author-permission) and BSTArray::DestructItems from fo4-private@1b765c70 src/BSCore/BSTArray.h:447 (author-permission); the bodies stand in BSTArray_ce0a20.h
#include "TimedEntryList_762190.h"

// The first save version that keeps the time since an entry was stored in eight bytes.
constexpr std::uint8_t kVersionLongTime = 0x4C;

// Loads the entries that SaveTimedEntries wrote. The save holds how long ago each value was stored, so the time is counted back from now.
// The result of the size change is not looked at in the image either.
void TimedEntryList::LoadEntries(BGSLoadGameBuffer* a_buffer)
{
    const std::uint32_t count = a_buffer->LoadPackedSize();
    entries.SetSize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        TimedEntry7620c0& entry = entries[i];
        a_buffer->LoadValue(entry.value);

        std::uint64_t elapsed = 0;
        if (a_buffer->GetVersion() >= kVersionLongTime) {
            a_buffer->LoadValue(elapsed);
        } else {
            std::uint32_t shortElapsed = 0;
            a_buffer->LoadValue(shortElapsed);
            elapsed = shortElapsed;
        }

        const std::uint32_t now = GetTickCount();
        entry.time = now - elapsed;
    }
}
