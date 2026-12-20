// Source exposure: mixed (the pinned image listing: member offset and jump target; the matched unit of the jump target).
// Code origin: original; a forwarding function reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11932d0, Owner11932d0, Owner11932d0::unk00, Owner11932d0::unk08, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; only the forwarded member is known
// Obj11a53a0, Obj11a53a0::Function11a53a0: GUESS(low) STANDIN; the declaration of the matched jump target, reused from Obj11a53a0.h
#pragma once

#include <cstdint>
#include "Obj11a53a0.h"

// Partial view of the owner: only the member at 0x08 is known.
struct Owner11932d0
{
    std::uint64_t unk00;  // 00
    Obj11a53a0* unk08;  // 08
};

void Function11932d0(Owner11932d0* a_owner, std::uint64_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3);  // compared: 0x11932d0
