// Source exposure: mixed (the pinned image listing; the sources of the included unmapped/support/FreeFunction_13837b0.h, labelled there; a sibling decompilation with a body that resembles BSTOptional::operator=; nothing was adapted from it).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a10000_4_o2.cpp:19 resembles BSTOptional::operator= (CC0-1.0); nothing was adapted from it
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1383b90 Owner1383b90::Fill
// CI hash: 0x1383b90 ?Fill@Owner1383b90@@QEAAXHPEBDGH@Z
#include "Owner1383b90_1383b90.h"

// Sets the name, the word and the number of the record at a_index.
void Owner1383b90::Fill(std::int32_t a_index, const char* a_text, std::uint16_t a_word, std::int32_t a_number)
{
    Entry_1383b90& entry = entries[a_index];
    AssignFixedString13837b0(entry.name, a_text);
    entry.unk920 = a_word;
    entry.unk924 = a_number;
}
