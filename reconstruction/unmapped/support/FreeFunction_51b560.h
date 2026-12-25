// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; bscore/Unlockce0980.h, bsmain/TES.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function51b560.
// Function51b560: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// items, base, size, container, changed, i, item, current, flags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// BSTArrayBase_51b560: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of BSTArrayBase (bscore/BSTArray.h): what the code uses
// Container_51b560, Item_51b560: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the word is the sibling's, not known as a class of the engine
// g_tes32303b8, unk08, Unk_00 to Unk_04: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
// Functionce0980, Unlockce0980: from bscore/Unlockce0980.h, labelled there
// InitDistantTextureBlending, TES: from bsmain/TES.h, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/Unlockce0980.h"
#include "../../bsmain/TES.h"

// The loaded world.
extern TES* g_tes32303b8;  // address 0x32303b8

// Partial view of BSTArrayBase: size.
struct BSTArrayBase_51b560
{

    std::uint32_t size;  // 00
};
static_assert(sizeof(BSTArrayBase_51b560) == 0x4, "BSTArrayBase_51b560 size");

// What the code uses of Item: its table up to the last slot that is called.
class Item_51b560
{
public:
    virtual void Unk_00(int flags) = 0;  // 00
    virtual bool Unk_01() = 0;  // 01
    virtual void Unk_02() = 0;  // 02
    virtual bool Unk_03() = 0;  // 03
    virtual void Unk_04() = 0;  // 04
};

// What the code uses of Container: items and base; the unknown members only keep the places.
struct Container_51b560
{
    // Returns the item pointers.
    Item_51b560** GetItems() const { return items; }

    Item_51b560**       items;  // 00
    std::uint64_t       unk08;  // 08
    BSTArrayBase_51b560 base;   // 10
};


// Drops the items that report they are finished and closes the gap each leaves; an emptied list is passed on.
void Function51b560(Container_51b560* container);
