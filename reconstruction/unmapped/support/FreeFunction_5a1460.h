// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/BSNiAllocator.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// convert_format_5a1460: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// data, img_n, req_comp, x, y, i, j, good, src, dest, size, memory, r, g, b: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// stbi_malloc_5a1460, stbi_free_5a1460, compute_y_5a1460: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// g_pointer3211020, g_text1b589f0: GUESS(low); names chosen here
// Unk_14369ac98, Unk_14369a810, Unk_cde810, Unk_cde250, Unk_cde6a0: from bscore/BSNiAllocator.h, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/BSNiAllocator.h"

// declared only; guess: the text that says why the last conversion failed; address 0x3211020
extern const char* g_pointer3211020;

// Sets up the memory manager when it is not yet set up and returns a block of the given size from it.
inline void* stbi_malloc_5a1460(std::uint64_t size)
{
    if (Unk_14369ac98 != 2) {
        Unk_cde810(&Unk_14369a810, &Unk_14369ac98);
    }
    return Unk_cde250(&Unk_14369a810, size, 0, false);
}

// Sets up the memory manager when it is not yet set up and hands the block back to it.
inline void stbi_free_5a1460(void* memory)
{
    if (Unk_14369ac98 != 2) {
        Unk_cde810(&Unk_14369a810, &Unk_14369ac98);
    }
    Unk_cde6a0(&Unk_14369a810, memory, false);
}

// Weighs the three colour values into one grey value.
inline std::uint8_t compute_y_5a1460(int r, int g, int b)
{
    return (std::uint8_t)(((r * 77) + (g * 150) + (29 * b)) >> 8);
}

// declared only; guess: the failure text for running out of memory; address 0x1b589f0
extern const char g_text1b589f0[];

// Returns the pixels unchanged when both component counts agree, else a converted copy.
std::uint8_t* convert_format_5a1460(std::uint8_t* data, int img_n, int req_comp, std::uint32_t x, std::uint32_t y);
