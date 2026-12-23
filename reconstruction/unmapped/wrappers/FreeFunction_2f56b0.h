// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Extra2f56b0, List2f56b0, Host2f56b0, Find2f56b0, Function2f56b0, unk00, value, extra: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Extra2f56b0
{
    std::uint8_t unk00[0x10];  // 00
    void* value;               // 10
};

struct List2f56b0
{
    void* unk00;  // 00
};

struct Host2f56b0
{
    std::uint8_t unk00[0x70];  // 00
    List2f56b0 extra;          // 70
};

Extra2f56b0* Find2f56b0(List2f56b0* a_list, std::uint32_t a_type);
void* Function2f56b0(Host2f56b0* a_host);
