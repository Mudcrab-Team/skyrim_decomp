// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations of bscore/Unlockce0980.h and bsmain/TES.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function51b560.
// Function51b560: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// items, size, container, changed, i, item, current: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// Container_51b560, Item_51b560, ItemCount_51b560: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial views, the word is the sibling's, not known as a class of the engine
// unk08, Unk_00 to Unk_04, flags: GUESS(low); unk and Unk_ names say the place
// base: GUESS(low)
// Unlockce0980, Functionce0980: from bscore/Unlockce0980.h, labelled there
// TES, InitDistantTextureBlending: from bsmain/TES.h, labelled there
// g_tes32303b8: GUESS(low); declared as in bsmain/TES_1a2520.h
#pragma once

#include <cstdint>

#include "../../bscore/Unlockce0980.h"
#include "../../bsmain/TES.h"

// The number of entries of the list.
struct ItemCount_51b560
{
    std::uint32_t size;  // 00
};
static_assert(sizeof(ItemCount_51b560) == 0x4, "ItemCount_51b560 size");

// One entry of the list: its table up to the last slot that is called.
class Item_51b560
{
public:
    virtual void Unk_00(int flags) = 0;  // 00
    virtual bool Unk_01() = 0;           // 01
    virtual void Unk_02() = 0;           // 02
    virtual bool Unk_03() = 0;           // 03
    virtual void Unk_04() = 0;           // 04
};

// The list of entries.
struct Container_51b560
{
    Item_51b560**    items;  // 00
    std::uint64_t    unk08;  // 08
    ItemCount_51b560 base;   // 10

    // Gives the entries.
    inline Item_51b560** Items() const { return items; }
};

extern TES* g_tes32303b8;  // data at 0x32303b8

// Drops the entries that are finished and, when one of them asked for it, restarts the blending of distant textures.
void Function51b560(Container_51b560* container);  // compared: 0x51b560
