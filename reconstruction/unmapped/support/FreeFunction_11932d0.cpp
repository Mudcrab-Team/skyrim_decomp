// Source exposure: mixed (the pinned image listing: member offset and jump target; the matched unit of the jump target).
// Code origin: original; a forwarding function reconstructed from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x11932d0 Function11932d0
// CI hash: 0x11932d0 ?Function11932d0@@YAXPEAUOwner11932d0@@_KII@Z
#include "FreeFunction_11932d0.h"

// Forward the call, arguments unchanged, to the object the owner points to at 0x08.
void Function11932d0(Owner11932d0* a_owner, std::uint64_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3)
{
    a_owner->unk08->Function11a53a0(a_arg1, a_arg2, a_arg3);
}
