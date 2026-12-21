// Source exposure: mixed (published project source with community adaptations, local automated binary analysis).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0xd99140 (thirdparty/scaleform/Arrayd99140): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Adapted bodies: none in this header.
// Arraye77980, Elemente77980, unk00: GUESS(low) STANDIN
// GArrayDataBase::Reserve, GArrayDataBase::a_heapAddr, GArrayDataBase::a_newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); method and parameter names reused in Arraye77980::Reserve
// GArrayDefaultPolicy::GetCapacity, GArrayDefaultPolicy::GetGranularity, GArrayDefaultPolicy::GetMinCapacity, GArrayDefaultPolicy::NeverShrinking, GArrayDefaultPolicy::SetCapacity, GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included header
// Alloc, AllocDesc_e81170, data, g_globalHeapcff340, Realloc: GUESS(low); declared in the included header
// ScaleformArrayStorage: GUESS(low) STANDIN; declared in the included header
#pragma once
#include <cstdint>
#include "ScaleformArrayStorage.h"

struct Elemente77980
{
    std::uint8_t unk00[64];  // 00
};

static_assert(sizeof(Elemente77980) == 0x40, "element size");

struct Arraye77980 : ScaleformArrayStorage
{
    void Reserve(const void* a_heapAddr, std::uint64_t a_newCapacity);
};
