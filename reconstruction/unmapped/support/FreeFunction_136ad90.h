// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x136ad90 Function136ad90
// Adapted bodies: none
// Function136ad90, AllocBlock_136ad90, f00, f08, f10, f18, f20, g_alloc_3356368: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct AllocBlock_136ad90
{
    volatile std::uint64_t f00; // volatile: reloaded immediately after zero-init before copying to f08
    volatile std::uint64_t f08; // volatile: zero-initialized before being overwritten from f00
    std::uint64_t f10;
    std::uint64_t f18;
    std::uint8_t f20;
};

extern AllocBlock_136ad90* (*g_alloc_3356368)(std::uint32_t);

AllocBlock_136ad90* Function136ad90();
