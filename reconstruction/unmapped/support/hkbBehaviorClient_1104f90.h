// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkbBehaviorClient_1104f90::Function1104f90.
// hkbBehaviorClient_1104f90, hkbClientCharacterState_1104f90, characterStates, characterStateCount, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// unk00, hkbBehaviorClient_1104f90::Function1104f90: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
#pragma once

#include <cstdint>

struct hkbClientCharacterState_1104f90;

// What the code uses of hkbBehaviorClient: characterStates and characterStateCount; the unknown members only keep the places.
struct hkbBehaviorClient_1104f90
{
    hkbClientCharacterState_1104f90* Function1104f90(int index) const;

    std::uint64_t                     unk00[4];             // 00
    hkbClientCharacterState_1104f90** characterStates;      // 20
    int                               characterStateCount;  // 28
};
