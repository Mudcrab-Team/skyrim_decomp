// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Texte3c710, Inserte3c710, InsertFormattede3c710, unk00, paragraphFormat, textFormat: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Texte3c710
{
    std::uint8_t unk00[0x30];  // 00
    void* paragraphFormat;     // 30
    void* textFormat;          // 38

    void* Inserte3c710(void* a_1, void* a_2, void* a_3);
    void* InsertFormattede3c710(void* a_1, void* a_2, void* a_3, void* a_text, void* a_paragraph);
};
