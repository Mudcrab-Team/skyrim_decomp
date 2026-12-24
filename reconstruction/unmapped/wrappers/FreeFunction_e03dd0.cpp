// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe03dd0 Functione03dd0
// Adapted bodies: none
// Functione03dd0: GUESS(low) STANDIN
#include "FreeFunction_e03dd0.h"

// Computes a 64-bit polynomial hash over four bytes with multiplier 0x1003F.
std::uint64_t Functione03dd0(void* a_unused, const std::uint8_t* a_bytes)
{
    (void)a_unused;
    std::uint64_t h = static_cast<std::uint64_t>(a_bytes[3]) * 0x1003Fu + a_bytes[2];
    h = h * 0x1003Fu + a_bytes[1];
    h = h * 0x1003Fu + 0xB8908FFCB768F005ULL + a_bytes[0];
    return h;
}
