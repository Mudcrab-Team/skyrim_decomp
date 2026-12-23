// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Texte429a0, Inserte429a0, InsertFormattede429a0, unk00, paragraphFormat, textFormat: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Texte429a0
{
    std::uint8_t unk00[0x30];  // 00
    void* paragraphFormat;     // 30
    void* textFormat;          // 38

    void* Inserte429a0(void* a_1, void* a_2, void* a_3, std::uint32_t a_4);
    void* InsertFormattede429a0(void* a_1, void* a_2, void* a_3, std::uint32_t a_4, void* a_text, void* a_paragraph);
};
