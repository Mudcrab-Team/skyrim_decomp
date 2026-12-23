// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Candidate9bb470, Search9bb470, Function9bb470, unk00, id, found: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Candidate9bb470
{
    std::uint8_t unk00[0x84];  // 00
    std::uint16_t id;          // 84
};

struct Search9bb470
{
    void* unk00;             // 00
    std::uint16_t id;        // 08
    Candidate9bb470* found;  // 10
};

std::int32_t Function9bb470(Search9bb470* a_search, Candidate9bb470* a_candidate);
