// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionc1ece0, Blockc1ece0, unk0C: GUESS(low) STANDIN; the block is a single object of the process
// g_unk3271430, Objc1ecb0, Functionc1ecb0, hkMemoryRouter, hkMemoryAllocator, TlsGetValue, g_hkMemoryRouterTlsSlot: declared and labelled in the included merged headers
#pragma once

#include <cstdint>

#include "../../bshavok/hkReferencedObjectInlineView.h"
#include "Objc1ecb0.h"
#include "Objc1edb0.h"

// The object with its full size; the merged class ends at the last field its initialiser sets.
struct Blockc1ece0 : Objc1ecb0
{
    std::uint8_t unk0C[0x30];  // 0C
};
static_assert(sizeof(Blockc1ece0) == 0x3C, "Blockc1ece0 size");

// Replaces the block of the process by a new, empty one.
void Functionc1ece0();  // compared: 0xc1ece0
