// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. Stamped as a twin of matched 0x2ba870 (skyrim_shared/world/TESObjectCELL_2ba870): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x2b79a0 Owner2b79a0::Function2b79a0
#include "Owner2b79a0.h"

// guess: same compiled code as matched 0x2ba870 apart from relocated fields; its role here is not established.
void Owner2b79a0::Function2b79a0()
{
    if (WorldObjectHolder* holder = *g_holderSlot) {
        holder->Unk_32(nullptr);
    }
    const std::uint32_t result = Functionec1e40();
    if (result == 0) {
        Functionec1d30(13);
    }
}
