// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing. Stamped as a twin of matched 0x10193a0 (unmapped/support/FreeFunction_10193a0): body shape copied, types replaced by placeholders
// SPDX-License-Identifier: CC0-1.0
// Blockf8de50, unk00, unk04, unk08, unk0C, Functionf8de50: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// guess: four 4-byte values copied together; their types and meaning are not established.
struct Blockf8de50
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};

void Functionf8de50(Blockf8de50* a_destination, const Blockf8de50* a_source);  // compared: 0xf8de50
