// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Base2f6310, Text2f6310, Apply2f6310, Record2f6310, Host2f6310, Find2f6310, Function2f6310, unk00, type, data, text, base: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Base2f6310
{
    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t type;         // 1A
};

struct Text2f6310
{
    void Apply2f6310();

    void* data;  // 00
};

struct Record2f6310
{
    void* unk00;      // 00
    Text2f6310 text;  // 08
};

struct Host2f6310
{
    std::uint8_t unk00[0x40];  // 00
    Base2f6310* base;          // 40
};

Record2f6310* Find2f6310(Host2f6310* a_host);
void Function2f6310(Host2f6310* a_host);
