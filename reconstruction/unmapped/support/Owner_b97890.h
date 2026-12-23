// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed and bsshader/Ownerb98550.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Owner_b97890::SetCurrent.
// Owner_b97890::SetCurrent: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// Owner_b97890, Item_b97890, items, current, a_index, a_first, a_second, previous: GUESS(low)
// unk00, Unk_00, Unk_01, Unk_02, Unk_03, Enter, Leave, a_owner, a_other: GUESS(low)
// Ownerb98550, Texture: from bsshader/Ownerb98550.h, labelled there
// GetTexturePath: from bsshader/Ownerb98550.h, labelled there
#pragma once

#include "../../bsshader/Ownerb98550.h"

#include <cstddef>
#include <cstdint>

struct Owner_b97890;

// An entry of the list: only its table slots are used here.
class Item_b97890
{
  public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Enter(Owner_b97890* a_owner, std::uint32_t a_other, void* a_first, void* a_second);  // 04
    virtual void Leave(Owner_b97890* a_owner, std::uint32_t a_other, void* a_first, void* a_second);  // 05
};

// What the code uses of the owner: its list and the current position.
struct Owner_b97890
{
    std::uint64_t unk00[3];  // 00
    Ownerb98550*  items;     // 18
    std::uint32_t current;   // 20

    void SetCurrent(std::uint32_t a_index, void* a_first, void* a_second);
};
static_assert(offsetof(Owner_b97890, items) == 0x18, "items offset");
