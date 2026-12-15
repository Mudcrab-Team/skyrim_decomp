// Source exposure: mixed (published project source with community adaptations, local automated binary analysis).
// Code origin: original reconstruction from the pinned image listing; the body follows the CommonLibSSE-NG GArrayDataBase::Reserve shape already matched for the sibling array units (see the adapted bodies line).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd50560 GFxMovieRoot::Functiond50560
// Adapted bodies: GFxMovieRoot::Functiond50560 is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT).
// gran, newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "GFxMovieRoot_d50560.h"

// Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity and reallocates or allocates.
// The heap address is not used: the allocation goes to the global heap.
void GFxMovieRoot::Functiond50560(const void* a_heapAddr, std::uint64_t a_newCapacity)
{
    if (NeverShrinking() && a_newCapacity < GetCapacity()) {
        return;
    }

    if (a_newCapacity < GetMinCapacity()) {
        a_newCapacity = GetMinCapacity();
    }

    if (a_newCapacity == 0) {
        if (data) {
            g_globalHeapcff340->Free(data);
            data = nullptr;
        }
        SetCapacity(0);
    } else {
        const std::uint64_t gran = GetGranularity();
        const std::uint64_t newCapacity = (a_newCapacity + gran - 1) / gran * gran;
        if (data) {
            data = g_globalHeapcff340->Realloc(data, sizeof(Elementd50560) * newCapacity);
        } else {
            AllocDesc_e81170 desc{2};
            data = g_globalHeapcff340->Alloc(sizeof(Elementd50560) * newCapacity, &desc);
        }
        SetCapacity(newCapacity);
    }
}
