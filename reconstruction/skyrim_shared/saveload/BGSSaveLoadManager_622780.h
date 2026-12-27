// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x622780 BGSSaveLoadManager::Function622780
// BGSSaveLoadManager, Function622780, a_arg, a_arg2: GUESS(low); name from task context, signature from the listing and from the caller 0x6145c0
// Adapted bodies: none
#pragma once

#include <cstdint>

class BGSSaveLoadManager
{
public:
    // a_arg2 is handed in by the caller 0x6145c0; the function does not read it.
    void Function622780(void* a_arg, std::uint32_t a_arg2);  // compared: 0x622780
};
