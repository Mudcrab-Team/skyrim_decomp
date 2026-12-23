// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1422280, Function1422280, Function14224b0, unk00, unk08, unk10, unk11: GUESS(low) STANDIN; original owner is unknown; the function stands in a virtual table, three slots before the function of the unit OwnedOperation_1422230
#pragma once
#include <atomic>
#include <cstdint>

class Obj1422280
{
public:
    void Function1422280();
    void Function14224b0();  // external: 0x14224b0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
    std::atomic<bool> unk11;  // 11
};
