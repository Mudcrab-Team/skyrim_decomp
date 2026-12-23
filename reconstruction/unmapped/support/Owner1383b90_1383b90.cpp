// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1383b90 Owner1383b90::Fill
// CI hash: 0x1383b90 ?Fill@Owner1383b90@@QEAAXHPEBDGH@Z
// Adapted bodies: none.
#include "Owner1383b90_1383b90.h"

// Fills the record at a_index: passes a_text to its Callee_13837b0, then sets its word and its number.
void Owner1383b90::Fill(std::int32_t a_index, const char* a_text, std::uint16_t a_word, std::int32_t a_number)
{
    Entry_1383b90& entry = entries[a_index];
    entry.Callee_13837b0(a_text);
    entry.unk920 = a_word;
    entry.unk924 = a_number;
}
