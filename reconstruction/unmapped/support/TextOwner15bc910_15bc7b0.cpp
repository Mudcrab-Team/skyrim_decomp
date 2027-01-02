// Source exposure: mixed (the pinned image listing; F4 sibling, through the included headers and for one resemblance; the other sources named there).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x15bc7b0 TextOwner15bc910::Function15bc7b0
// Adapted bodies: Append, from BSScrapArray::Add in bscore/BSScrapArray.h (this project)
#include "TextOwner15bc910_15bc7b0.h"

// Appends a copy of a text; nothing happens when there is no room. This is BSScrapArray::Add without the index and with the place taken from
// the base class; the shared one cannot have this form, because five merged functions compile to other code with it.
inline void Append(BSScrapArray<OwnedText>& a_texts, const OwnedText& a_text)
{
    const std::uint32_t index = a_texts.AddUninitialized(
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(&a_texts), a_texts.capacity(), sizeof(OwnedText));
    if (index != BSScrapArray<OwnedText>::kNoRoom) {
        new (static_cast<OwnedText*>(a_texts._data) + index) OwnedText(a_text);
    }
}

// Adds the identifiers of the content that has the mark at 0xDB not set.
void TextOwner15bc910::Function15bc7b0(BSScrapArray<OwnedText>& a_texts)
{
    ids.ForEach([&](const OwnedText& a_id) {
        CreationInfo content(a_id);
        const CreationInfo* const known = FindContentById(&content.contentId);
        if (known) {
            content = *known;
        }
        if (!content.unkDB) {
            Append(a_texts, a_id);
        }
        return true;
    });
}
