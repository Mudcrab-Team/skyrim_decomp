// Source exposure: mixed (published project source with community adaptations, local automated binary analysis).
// Code origin: original reconstruction from the pinned image listing; storage and heap declarations are the ones matched in thirdparty/scaleform/Arrayd50100, and the body follows CommonLibSSE-NG GArrayDataBase::Reserve (see the adapted bodies line).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GFxMovieRoot::Functiond50560 is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT). The allocation calls use the heap declaration in reconstruction/unmapped/support/FreeFunction_cff340.h and the descriptor type in reconstruction/unmapped/support/FreeFunction_e81170.h.
// gran, newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieRoot, Elementd50560, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "ScaleformArrayStorage.h"
#include "../../unmapped/support/FreeFunction_cff340.h"
#include "../../unmapped/support/FreeFunction_e81170.h"

struct Elementd50560
{
    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(Elementd50560) == 0x20, "element size");

// A growable Scaleform array that the queue names as a movie-root method; only the reserve is compared.
struct GFxMovieRoot : ScaleformArrayStorage
{
    void Functiond50560(const void* a_heapAddr, std::uint64_t a_newCapacity);
};
