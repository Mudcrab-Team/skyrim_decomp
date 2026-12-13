// Source exposure: mixed (community PDB declarations; the pinned image listing).
// Code origin: original implementation based on the pinned game build. Stamped as a twin of matched 0x62e0a0 (skyrim_shared/saveload/LoadGameMissingContentCallBack_62e0a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
// 0x62dfc0 Owner62dfc0::dtor_deleting
// CI hash: 0x62dfc0 ??_GOwner62dfc0@@UEAAPEAXI@Z
#include "Owner62dfc0.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
Owner62dfc0::Owner62dfc0()
{
}

// Destroy the callback and delete its owned payload object if present.
Owner62dfc0::~Owner62dfc0()
{
    delete payload;
}
