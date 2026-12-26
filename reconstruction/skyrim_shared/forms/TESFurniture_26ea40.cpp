// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x26ea40 TESFurniture::Function26ea40
// Adapted bodies: none.
#include "TESFurniture_26ea40.h"

// Sets or clears the masked bits of the state stored under a key, when the form carries one of them.
void TESFurniture::Function26ea40(const TESForm* a_form, std::uint32_t a_key, const std::uint32_t& a_mask, bool a_clear)
{
    const MemoryContextScope scope(0x65);
    if (a_form->formFlags & a_mask) {
        std::uint32_t flags = 0;
        bool found = false;
        for (std::uint32_t i = 0; i < states.Size() && !found; ++i) {
            if (states[i].key == a_key) {
                flags = states[i].flags;
                found = true;
            }
        }
        Function26efc0(a_key, a_clear ? (flags & ~a_mask) : (flags | a_mask));
    }
}
