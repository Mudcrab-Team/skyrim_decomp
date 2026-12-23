// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Bodyba4310, Actionba4310, Removeba4310, Wakeba4310, Functionba4310, unk00, link: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Bodyba4310;

struct Actionba4310
{
    std::uint8_t unk00[0x18];  // 00
    void* link;                // 18
};

void Removeba4310(Bodyba4310* a_body, void** a_link);
void Wakeba4310(Bodyba4310* a_body);
void Functionba4310(Actionba4310* a_action, Bodyba4310* a_body);
