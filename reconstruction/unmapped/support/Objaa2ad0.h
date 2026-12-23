// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objaa2ad0, Stateaa2ad0, Functionaa2ad0, unk00, unk08, unk10, g_unk325a808: GUESS(low) STANDIN; the shared headers for this global hide the member in a byte array, so a partial view is declared here
#pragma once
#include <cstdint>

struct Stateaa2ad0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

extern Stateaa2ad0* g_unk325a808;

class Objaa2ad0
{
public:
    static std::uint32_t Functionaa2ad0();
};
